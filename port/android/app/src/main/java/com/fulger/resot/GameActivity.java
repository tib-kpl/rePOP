package com.fulger.resot;

import android.app.AlertDialog;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Typeface;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.PowerManager;
import android.view.Display;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.view.WindowInsets;
import android.view.WindowInsetsController;
import android.view.WindowManager;
import android.widget.RelativeLayout;

import org.libsdl.app.SDLActivity;

/**
 * The game: SDL3's activity in the ":game" process, running one of the two
 * recompiled executables (libresot_demo.so or libresot_retail.so; their
 * SDL_main is port/android/src/main_android.c) on one installed game folder,
 * with the touch controls over SDL's surface.
 */
public class GameActivity extends SDLActivity {
    static final String EXTRA_TARGET = "target", EXTRA_GAME_DIR = "game", EXTRA_DATA_DIR = "data";
    private TouchControls touchControls;
    private MenuButton menuButton;
    private android.app.Dialog menuDialog;
    private boolean leaving, selectDown, startDown;
    private final Handler uiHandler = new Handler(Looper.getMainLooper());
    /** Written while the game runs; the launcher reads it to tell a crash from a clean exit. */
    static final String RUNNING_MARKER = "game-running";
    /** SELECT and START both down open the game menu. */
    private boolean chordLatched;
    private int padDevice = -1;
    private final Runnable rehide = this::immersive;
    private int renderFrameLimit = 60;
    private int thermalFrameLimit;
    private PowerManager powerManager;
    private final Handler thermalHandler = new Handler(Looper.getMainLooper());
    private Runnable thermalRecovery;
    private static native void nativeThermalFrameLimit(int fps);
    private static native int nativeGetVideoMode();
    private static native void nativeSetVideoMode(int mode);
    private final PowerManager.OnThermalStatusChangedListener thermalListener = status -> {
        int cap = status >= PowerManager.THERMAL_STATUS_CRITICAL ? 30
                : status >= PowerManager.THERMAL_STATUS_SEVERE ? 45
                : status >= PowerManager.THERMAL_STATUS_MODERATE ? 60
                : status >= PowerManager.THERMAL_STATUS_LIGHT ? 90 : 0;
        if (thermalRecovery != null) thermalHandler.removeCallbacks(thermalRecovery);
        Runnable apply = () -> {
            thermalFrameLimit = cap;
            nativeThermalFrameLimit(cap);
            applyRefreshRate();
        };
        // React to heating immediately; require 30 seconds before raising the budget.
        if (thermalFrameLimit == 0 || (cap != 0 && cap <= thermalFrameLimit)) apply.run();
        else { thermalRecovery = apply; thermalHandler.postDelayed(apply, 30000); }
    };

    private boolean retail() {
        return "retail".equals(getIntent().getStringExtra(EXTRA_TARGET));
    }

    @Override protected String[] getLibraries() {
        // Task restoration can enter this process without recreating the
        // launcher. Verify before SDL loads either native game library too.
        ReleaseTrust.Status trust=ReleaseTrust.verify(
            new java.io.File(getApplicationInfo().sourceDir),android.os.Build.VERSION.SDK_INT);
        if(trust!=ReleaseTrust.Status.TRUSTED)
            throw new SecurityException(trust==ReleaseTrust.Status.MODIFIED
                ? "reSOT APK integrity check failed. Download the official GitHub release."
                : "reSOT APK verification unavailable. Please restart and retry.");
        return new String[] { "SDL3", retail() ? "resot_retail" : "resot_demo" };
    }

    /** The folder the launcher chose (it runs in another process, so it is passed along). */
    private java.io.File dataDir() {
        String dir = getIntent().getStringExtra(EXTRA_DATA_DIR);
        if (dir != null) return new java.io.File(dir);
        return GameStorage.root(this);
    }

    @Override protected String[] getArguments() {
        java.io.File files = dataDir();
        String game = getIntent().getStringExtra(EXTRA_GAME_DIR);
        if(retail() && game!=null) {
            java.io.File base=files!=null?files:getFilesDir();
            try { SaveFolders.prepare(new java.io.File(game),new java.io.File(base,"saves/xbox-retail")); }
            catch(java.io.IOException e) {
                // Abort before guest writes rather than hide a failed migration.
                throw new IllegalStateException("Cannot migrate retail saves",e);
            }
        }
        java.util.ArrayList<String> args = new java.util.ArrayList<>(java.util.Arrays.asList(
            "--game", game != null ? game : "",
            "--data", files != null ? files.getAbsolutePath() : getFilesDir().getAbsolutePath(),
            "--native-libs", getApplicationInfo().nativeLibraryDir));
        GpuDrivers.addArguments(this,args);
        return args.toArray(new String[0]);
    }

    @Override protected void onCreate(Bundle savedInstanceState) {
        DefaultOptions.ensure(this, dataDir());
        // Edge to edge from the first frame, under a cutout too (SDL's own
        // window style is applied later and again by immersive()).
        if (android.os.Build.VERSION.SDK_INT >= 30) getWindow().setDecorFitsSystemWindows(false);
        setCutoutMode(getWindow());
        super.onCreate(savedInstanceState);
        writeRunningMarker();
        // The launcher reads this after the process is gone and asks Android
        // how it died (ApplicationExitInfo): only a crash shows the launcher.
        powerManager = (PowerManager)getSystemService(POWER_SERVICE);
        if (powerManager != null) {
            powerManager.addThermalStatusListener(getMainExecutor(), thermalListener);
            thermalListener.onThermalStatusChanged(powerManager.getCurrentThermalStatus());
        }
        if (mLayout != null) {
            touchControls = new TouchControls(this);
            mLayout.addView(touchControls, new ViewGroup.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));
            menuButton = new MenuButton();
            int size = Math.round(getResources().getDisplayMetrics().density * 52);
            int margin = Math.round(getResources().getDisplayMetrics().density * 6);
            RelativeLayout.LayoutParams lp = new RelativeLayout.LayoutParams(size, size);
            lp.setMargins(margin, margin, 0, 0);
            mLayout.addView(menuButton, lp);
            syncMenuButton();
        }
        immersive();
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        applyRefreshRate();
    }

    @Override protected void onResume() {
        super.onResume();
        applyRefreshRate();
        if (touchControls != null) touchControls.start();
        immersive();
        // SDL applies its own window style from the native thread once the
        // window exists; take the bars away again after it has.
        for (long ms : new long[] { 400, 1500, 4000 }) uiHandler.postDelayed(rehide, ms);
        syncMenuButton();
    }

    @Override protected void onPause() {
        if (touchControls != null) touchControls.stop();
        super.onPause();
    }

    @Override protected void onDestroy() {
        if (powerManager != null) powerManager.removeThermalStatusListener(thermalListener);
        thermalHandler.removeCallbacksAndMessages(null);
        uiHandler.removeCallbacksAndMessages(null);
        if (menuDialog != null) { menuDialog.dismiss(); menuDialog = null; }
        clearRunningMarker();
        super.onDestroy();
        // One SDL instance and one Xbox address space per process: when the
        // player leaves on purpose, the process goes with the activity.
        if (leaving) android.os.Process.killProcess(android.os.Process.myPid());
    }

    private void clearRunningMarker() {
        //noinspection ResultOfMethodCallIgnored
        new java.io.File(getFilesDir(), RUNNING_MARKER).delete();
    }

    private void writeRunningMarker() {
        try (java.io.FileOutputStream out = new java.io.FileOutputStream(new java.io.File(getFilesDir(), RUNNING_MARKER))) {
            out.write(Integer.toString(android.os.Process.myPid()).getBytes());
        } catch (java.io.IOException ignored) {}
    }

    // -- full screen ------------------------------------------

    private static void setCutoutMode(Window w) {
        WindowManager.LayoutParams a = w.getAttributes();
        a.layoutInDisplayCutoutMode = android.os.Build.VERSION.SDK_INT >= 30
            ? WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_ALWAYS
            : WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES;
        w.setAttributes(a);
    }

    /** Sticky immersive full screen: no status or navigation bar, the surface
     *  under the cutout and the navigation area; a swipe from an edge shows
     *  the bars for a moment. */
    @SuppressWarnings("deprecation")
    static void immersive(Window w) {
        w.addFlags(WindowManager.LayoutParams.FLAG_FULLSCREEN | WindowManager.LayoutParams.FLAG_LAYOUT_NO_LIMITS);
        w.clearFlags(WindowManager.LayoutParams.FLAG_FORCE_NOT_FULLSCREEN);
        setCutoutMode(w);
        if (android.os.Build.VERSION.SDK_INT >= 30) {
            w.setDecorFitsSystemWindows(false);
            WindowInsetsController c = w.getInsetsController();
            if (c != null) {
                c.setSystemBarsBehavior(WindowInsetsController.BEHAVIOR_SHOW_TRANSIENT_BARS_BY_SWIPE);
                c.hide(WindowInsets.Type.systemBars());
            }
        }
        // Also the legacy flags: SDL's own handler works with them.
        w.getDecorView().setSystemUiVisibility(View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY
            | View.SYSTEM_UI_FLAG_FULLSCREEN | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION
            | View.SYSTEM_UI_FLAG_LAYOUT_STABLE | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN
            | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION);
    }

    private void immersive() { immersive(getWindow()); }

    // -- the game menu: Resume, Back to launcher, Quit --------

    private boolean gamepadActive() {
        return touchControls != null && touchControls.padActive();
    }

    private void syncMenuButton() {
        if (menuButton != null) menuButton.setHiddenMode(gamepadActive());
        uiHandler.removeCallbacks(syncMenu);
        uiHandler.postDelayed(syncMenu, 500);
    }
    private final Runnable syncMenu = this::syncMenuButton;

    /** Called from the native SDL gamepad path (input_android.c) on the SDL thread. */
    @SuppressWarnings("unused")
    void chordFromNative() { uiHandler.post(this::showGameMenu); }

    void showGameMenu() {
        if (menuDialog != null || isFinishing() || isDestroyed()) return;
        menuDialog = new GameMenu(this, new GameMenu.Actions() {
            public void resume() {}
            public void launcher() { backToLauncher(); }
            public void quit() { quitGame(); }
            public int video() { return nativeGetVideoMode(); }
            public int cycleVideo() { int m = (nativeGetVideoMode() + 1) % 3; nativeSetVideoMode(m); return m; }
        });
        menuDialog.setOnDismissListener(d -> { menuDialog = null; immersive(); });
        menuDialog.setOnShowListener(d -> immersive(menuDialog.getWindow()));
        menuDialog.show();
        // The dialog takes the key-ups: tell SDL the chord buttons are released
        // so the game does not see START or SELECT held afterwards.
        selectDown = startDown = false;
        if (padDevice >= 0) {
            try {
                org.libsdl.app.SDLControllerManager.onNativePadUp(padDevice, KeyEvent.KEYCODE_BUTTON_SELECT, 314);
                org.libsdl.app.SDLControllerManager.onNativePadUp(padDevice, KeyEvent.KEYCODE_BUTTON_START, 315);
            } catch (Throwable ignored) {}
        }
    }

    /** Open the launcher (storage, ISO, language, graphics...) and end this
     *  game process: the engine is one run per process, so it is not reused. */
    private void backToLauncher() {
        leaving = true;
        clearRunningMarker();
        Intent intent = new Intent(this, LauncherActivity.class)
            .putExtra(LauncherActivity.EXTRA_SHOW_LAUNCHER, true)
            .addFlags(Intent.FLAG_ACTIVITY_NEW_TASK | Intent.FLAG_ACTIVITY_CLEAR_TASK);
        startActivity(intent);
        finishAndRemoveTask();
    }

    private void quitGame() {
        leaving = true;
        clearRunningMarker();
        finishAndRemoveTask();
    }

    @Override public boolean dispatchGenericMotionEvent(MotionEvent e) {
        if (touchControls != null && (e.getSource() & android.view.InputDevice.SOURCE_JOYSTICK) == android.view.InputDevice.SOURCE_JOYSTICK
                && e.getActionMasked() == MotionEvent.ACTION_MOVE) {
            float m = 0;
            int[] axes = { MotionEvent.AXIS_X, MotionEvent.AXIS_Y, MotionEvent.AXIS_Z, MotionEvent.AXIS_RZ,
                MotionEvent.AXIS_LTRIGGER, MotionEvent.AXIS_RTRIGGER, MotionEvent.AXIS_BRAKE, MotionEvent.AXIS_GAS };
            for (int a : axes) m = Math.max(m, Math.abs(e.getAxisValue(a)));
            touchControls.padInput(false, m);
        }
        return super.dispatchGenericMotionEvent(e);
    }

    @Override public boolean dispatchKeyEvent(KeyEvent event) {
        int code = event.getKeyCode();
        if (touchControls != null && event.getAction() == KeyEvent.ACTION_DOWN
                && (KeyEvent.isGamepadButton(code)
                    || ((event.getSource() & (android.view.InputDevice.SOURCE_GAMEPAD | android.view.InputDevice.SOURCE_DPAD)) != 0
                        && code != KeyEvent.KEYCODE_BACK && code != KeyEvent.KEYCODE_VOLUME_UP && code != KeyEvent.KEYCODE_VOLUME_DOWN)))
            { padDevice = event.getDeviceId(); touchControls.padInput(true, 1f); }
        if (code == KeyEvent.KEYCODE_BUTTON_SELECT || code == KeyEvent.KEYCODE_BUTTON_START) {
            boolean down = event.getAction() == KeyEvent.ACTION_DOWN;
            padDevice = event.getDeviceId();
            if (code == KeyEvent.KEYCODE_BUTTON_SELECT) selectDown = down; else startDown = down;
            if (chordLatched) {                 // swallow the rest of the chord
                if (!selectDown && !startDown) chordLatched = false;
                return true;
            }
            if (selectDown && startDown) {      // both down: open at once
                chordLatched = true;
                showGameMenu();
                return true;
            }
        }
        return super.dispatchKeyEvent(event);
    }

    /** The small translucent button; with a controller as the input it hides
     *  and a long press on the same corner opens the menu instead. */
    private final class MenuButton extends View {
        private final Paint paint = new Paint(Paint.ANTI_ALIAS_FLAG);
        private boolean hiddenMode;
        private final Runnable hold = GameActivity.this::showGameMenu;
        MenuButton() {
            super(GameActivity.this);
            setContentDescription(getString(R.string.game_menu_title));
            setFocusable(false);
        }
        void setHiddenMode(boolean hidden) {
            if (hidden != hiddenMode) { hiddenMode = hidden; invalidate(); }
        }
        @Override protected void onDraw(Canvas c) {
            if (hiddenMode) return;
            float w = getWidth(), h = getHeight(), r = w * 0.2f;
            paint.setColor(0x66000000);
            c.drawRoundRect(0, 0, w, h, r, r, paint);
            paint.setColor(0xB3FFFFFF);
            for (int i = 0; i < 3; i++) {
                float y = h * (0.32f + 0.18f * i);
                c.drawRoundRect(w * 0.27f, y - h * 0.03f, w * 0.73f, y + h * 0.03f, h * 0.03f, h * 0.03f, paint);
            }
        }
        @Override public boolean onTouchEvent(MotionEvent e) {
            switch (e.getActionMasked()) {
            case MotionEvent.ACTION_DOWN:
                if (hiddenMode) {
                    // A touch makes the screen the active input again: the controls
                    // and this button come back; a long press still opens the menu.
                    if (touchControls != null) touchControls.touchSeen();
                    postDelayed(hold, 800);
                }
                return true;
            case MotionEvent.ACTION_UP:
                removeCallbacks(hold);
                if (!hiddenMode && e.getX() >= 0 && e.getX() <= getWidth() && e.getY() >= 0 && e.getY() <= getHeight())
                    showGameMenu();
                return true;
            case MotionEvent.ACTION_CANCEL:
                removeCallbacks(hold);
                return true;
            }
            return true;
        }
    }

    @Override public void onWindowFocusChanged(boolean hasFocus) {
        if (touchControls != null) {
            if (hasFocus) touchControls.start(); else touchControls.stop();
        }
        super.onWindowFocusChanged(hasFocus);
        if (hasFocus) {          // after a dialog, the system bars or a swipe
            immersive();
            uiHandler.postDelayed(rehide, 300);
        }
    }

    /** Match the selected render cap instead of keeping a 120/144 Hz panel
     *  active for a 60 FPS game. Uncapped rendering still requests the fastest mode. */
    public void setRenderFrameLimit(final int fps) {
        runOnUiThread(() -> { renderFrameLimit = fps; applyRefreshRate(); });
    }

    private void applyRefreshRate() {
        Display display = getWindowManager().getDefaultDisplay();
        Display.Mode current = display.getMode(), best = null, fastest = current;
        int effective = thermalFrameLimit != 0 && (renderFrameLimit == 0 || thermalFrameLimit < renderFrameLimit)
                ? thermalFrameLimit : renderFrameLimit;
        float wanted = Math.max(60, effective);
        for (Display.Mode mode : display.getSupportedModes())
            if (mode.getPhysicalWidth() == current.getPhysicalWidth()
                    && mode.getPhysicalHeight() == current.getPhysicalHeight()) {
                if (mode.getRefreshRate() > fastest.getRefreshRate()) fastest = mode;
                if (mode.getRefreshRate() + 0.5f >= wanted
                        && (best == null || mode.getRefreshRate() < best.getRefreshRate())) best = mode;
            }
        if (effective == 0 || best == null) best = fastest;
        WindowManager.LayoutParams attributes = getWindow().getAttributes();
        attributes.preferredDisplayModeId = best.getModeId();
        attributes.preferredRefreshRate = best.getRefreshRate();
        getWindow().setAttributes(attributes);
    }

    private static final Paint panelPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    static {
        panelPaint.setTypeface(Typeface.create(Typeface.SANS_SERIF, Typeface.NORMAL));
        panelPaint.setTextSize(18);
    }

    /**
     * Text of the FPS panel (src/font_android.c calls this by name and
     * signature from the game's threads; do not rename): draws text with its
     * top-left at x, y into ARGB pixels, in place.
     */
    public static void drawPanelText(int[] pixels, int w, int h, int x, int y, String text, int argb) {
        Bitmap bitmap = Bitmap.createBitmap(pixels, w, h, Bitmap.Config.ARGB_8888).copy(Bitmap.Config.ARGB_8888, true);
        Canvas canvas = new Canvas(bitmap);
        synchronized (panelPaint) {
            panelPaint.setColor(argb);
            canvas.drawText(text, x, y - panelPaint.ascent(), panelPaint);
        }
        bitmap.getPixels(pixels, 0, w, 0, 0, w, h);
        bitmap.recycle();
    }
}
