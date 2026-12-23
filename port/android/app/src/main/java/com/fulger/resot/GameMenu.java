package com.fulger.resot;

import android.app.Dialog;
import android.content.Context;
import android.graphics.Color;
import android.graphics.Typeface;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.GradientDrawable;
import android.graphics.drawable.StateListDrawable;
import android.view.Gravity;
import android.view.KeyEvent;
import android.view.View;
import android.view.Window;
import android.view.WindowManager;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;

/**
 * The in-game menu (SELECT+START or the corner button): a themed panel with
 * Resume, Back to launcher and Quit. Same idea as the UT99 port's menu; every
 * colour lives in {@link Theme}, so another game only changes that object.
 * D-pad moves the focus, A activates, B resumes; touch works as usual.
 */
final class GameMenu extends Dialog {
    /**
     * Prince of Persia: The Sands of Time. Sampled from the game's own title
     * screen on the Odin: misty slate-blue ground (about #394955 to #191F25),
     * pale khaki small-caps text (about #B8B698) with wide spacing, and the
     * logo's sand gold (about #A08040). The main menu was not captured.
     */
    static final class Theme {
        static final int PANEL_TOP = 0xEB27333C, PANEL_BOTTOM = 0xEB141A20;   // ~92% alpha
        static final int PANEL_STROKE = 0xFF8F7C4A, PANEL_INNER = 0x55D2BB7A;
        static final int ACCENT = 0xFFD2BB7A, ACCENT_LIGHT = 0xFFEBD99B, ACCENT_DARK = 0xFFA08040;
        static final int TEXT = 0xFFDAD6B4, TEXT_MUTED = 0xFF8D9AA0, TITLE = 0xFFE3CF8E;
        static final int ROW_FOCUS_TOP = 0xFF43555F, ROW_FOCUS_BOTTOM = 0xFF2F3E47, ROW_PRESSED = 0xFF55482A;
        static final int DIM = 0xA0000000;
        static final float LETTER_SPACING = 0.14f;
        static final String NAME = "reSOT";
    }

    interface Actions { void resume(); void launcher(); void quit(); int video(); int cycleVideo(); }

    private final Actions actions;
    private final float density;

    GameMenu(Context context, Actions actions) {
        super(context, android.R.style.Theme_DeviceDefault_Dialog_NoActionBar);
        this.actions = actions;
        this.density = context.getResources().getDisplayMetrics().density;
        this.scaledDensity = context.getResources().getDisplayMetrics().scaledDensity;
    }

    private int dp(float v) { return Math.round(v * density); }
    private float sp(float v) { return v * scaledDensity; }
    private final float scaledDensity;

    private GradientDrawable plate(int top, int bottom, int stroke, float radiusDp, int strokeDp) {
        GradientDrawable d = new GradientDrawable(GradientDrawable.Orientation.TOP_BOTTOM, new int[] { top, bottom });
        d.setCornerRadius(dp(radiusDp));
        d.setStroke(dp(strokeDp), stroke);
        return d;
    }

    private StateListDrawable rowBackground(boolean primary) {
        StateListDrawable s = new StateListDrawable();
        s.addState(new int[] { android.R.attr.state_pressed }, plate(Theme.ROW_PRESSED, Theme.ROW_PRESSED, Theme.ACCENT_LIGHT, 40, 2));
        s.addState(new int[] { android.R.attr.state_focused }, plate(Theme.ROW_FOCUS_TOP, Theme.ROW_FOCUS_BOTTOM, Theme.ACCENT, 40, 2));
        s.addState(new int[] {}, plate(Color.TRANSPARENT, Color.TRANSPARENT, primary ? Theme.ACCENT_DARK : Color.TRANSPARENT, 40, 1));
        return s;
    }

    private String videoText(int mode) {
        int name = mode == 1 ? R.string.video_zoom : mode == 2 ? R.string.video_original : R.string.video_fill;
        return getContext().getString(R.string.video_display, getContext().getString(name));
    }

    private Button row(String text, boolean primary, Runnable click) {
        Button b = new Button(getContext());
        b.setText(text);
        b.setAllCaps(true);
        b.setTextSize(android.util.TypedValue.COMPLEX_UNIT_PX, sp(22));
        b.setMaxLines(2);
        b.setHorizontallyScrolling(false);
        // Never break a word letter by letter: shrink the text (min 14 sp) first.
        b.setAutoSizeTextTypeUniformWithConfiguration(14, 22, 1, android.util.TypedValue.COMPLEX_UNIT_SP);
        b.setLetterSpacing(Theme.LETTER_SPACING);
        b.setTypeface(Typeface.create("serif", Typeface.BOLD));
        b.setTextColor(Theme.TEXT);
        b.setGravity(Gravity.CENTER);
        b.setMinHeight(dp(56));
        b.setMinimumHeight(dp(56));
        b.setPadding(dp(18), dp(10), dp(18), dp(10));
        b.setBackground(rowBackground(primary));
        b.setStateListAnimator(null);
        b.setFocusable(true);
        b.setFocusableInTouchMode(true);
        if (click != null) b.setOnClickListener(v -> { dismiss(); click.run(); });
        return b;
    }

    @Override protected void onCreate(android.os.Bundle saved) {
        super.onCreate(saved);
        android.util.DisplayMetrics dm = getContext().getResources().getDisplayMetrics();
        Window w = getWindow();
        w.setBackgroundDrawable(new ColorDrawable(Color.TRANSPARENT));
        w.addFlags(WindowManager.LayoutParams.FLAG_DIM_BEHIND);
        WindowManager.LayoutParams a = w.getAttributes();
        a.dimAmount = ((Theme.DIM >>> 24) & 0xFF) / 255f;
        a.windowAnimations = 0;
        w.setAttributes(a);
        // About 43% of the width (at least 360 dp), up to 90% of the height.
        int width = Math.max(dp(360), Math.min(Math.round(dm.widthPixels * 0.45f), dp(560)));
        width = Math.min(width, dm.widthPixels - dp(24));
        int maxHeight = Math.round(dm.heightPixels * 0.90f);
        final int panelWidth = width;

        LinearLayout panel = new LinearLayout(getContext());
        panel.setOrientation(LinearLayout.VERTICAL);
        panel.setPadding(dp(28), dp(24), dp(28), dp(18));
        GradientDrawable outer = plate(Theme.PANEL_TOP, Theme.PANEL_BOTTOM, Theme.PANEL_STROKE, 26, 2);
        panel.setBackground(new android.graphics.drawable.LayerDrawable(new android.graphics.drawable.Drawable[] {
            outer, inset(plate(Color.TRANSPARENT, Color.TRANSPARENT, Theme.PANEL_INNER, 20, 1), dp(7)) }));

        TextView over = new TextView(getContext());
        over.setText(getContext().getString(R.string.game_menu_title).toUpperCase());
        over.setTextSize(android.util.TypedValue.COMPLEX_UNIT_PX, sp(13));
        over.setLetterSpacing(0.2f);
        over.setTypeface(Typeface.create("serif", Typeface.BOLD));
        over.setTextColor(Theme.TEXT_MUTED);
        over.setGravity(Gravity.CENTER);
        panel.addView(over, new LinearLayout.LayoutParams(-1, -2));

        TextView title = new TextView(getContext());
        title.setText("PRINCE OF PERSIA");
        title.setTextSize(android.util.TypedValue.COMPLEX_UNIT_PX, sp(26));
        title.setLetterSpacing(0.12f);
        title.setTypeface(Typeface.create("serif", Typeface.BOLD));
        title.setTextColor(Theme.TITLE);
        title.setGravity(Gravity.CENTER);
        title.setPadding(0, dp(4), 0, 0);
        panel.addView(title, new LinearLayout.LayoutParams(-1, -2));

        View rule = new View(getContext());
        rule.setBackgroundColor(Theme.ACCENT_DARK);
        LinearLayout.LayoutParams rl = new LinearLayout.LayoutParams(dp(72), dp(2));
        rl.gravity = Gravity.CENTER_HORIZONTAL;
        rl.setMargins(0, dp(10), 0, dp(14));
        panel.addView(rule, rl);

        LinearLayout list = new LinearLayout(getContext());
        list.setOrientation(LinearLayout.VERTICAL);
        list.setMinimumWidth(width - dp(56));
        Button resume = row(getContext().getString(R.string.game_menu_resume), true, actions::resume);
        Button launcher = row(getContext().getString(R.string.game_menu_launcher), false, actions::launcher);
        Button quit = row(getContext().getString(R.string.game_menu_quit), false, actions::quit);
        final Button video = row(videoText(actions.video()), false, null);
        video.setOnClickListener(v -> video.setText(videoText(actions.cycleVideo()).toUpperCase()));
        for (Button b : new Button[] { resume, video, launcher, quit }) {
            LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(-1, -2);
            lp.bottomMargin = dp(8);
            list.addView(b, lp);
        }
        android.widget.ScrollView scroll = new android.widget.ScrollView(getContext()) {
            @Override protected void onMeasure(int wSpec, int hSpec) {
                super.onMeasure(wSpec, MeasureSpec.makeMeasureSpec(Math.round(maxHeight * 0.68f), MeasureSpec.AT_MOST));
            }
        };
        scroll.setVerticalScrollBarEnabled(false);
        scroll.setFillViewport(false);
        scroll.addView(list);
        panel.addView(scroll, new LinearLayout.LayoutParams(-1, -2));

        TextView hint = new TextView(getContext());
        hint.setText(getContext().getString(R.string.game_menu_hint));
        hint.setTextSize(android.util.TypedValue.COMPLEX_UNIT_PX, sp(13));
        hint.setTextColor(Theme.TEXT_MUTED);
        hint.setGravity(Gravity.CENTER);
        hint.setPadding(0, dp(8), 0, 0);
        panel.addView(hint, new LinearLayout.LayoutParams(-1, -2));

        FrameLayout root = new FrameLayout(getContext());
        root.setMinimumWidth(panelWidth);
        root.addView(panel, new FrameLayout.LayoutParams(-1, -2));
        setContentView(root);
        // After the content: the dialog theme otherwise shrinks the window to its content.
        w.setLayout(panelWidth, WindowManager.LayoutParams.WRAP_CONTENT);
        w.setGravity(Gravity.CENTER);
        resume.requestFocus();
    }

    private android.graphics.drawable.Drawable inset(android.graphics.drawable.Drawable d, int px) {
        return new android.graphics.drawable.InsetDrawable(d, px);
    }

    @Override public boolean dispatchKeyEvent(KeyEvent e) {
        int k = e.getKeyCode();
        if (k == KeyEvent.KEYCODE_BUTTON_A) {
            if (e.getAction() == KeyEvent.ACTION_UP && !e.isCanceled()) {
                View f = getCurrentFocus();
                if (f != null) f.performClick();
            }
            return true;
        }
        if (k == KeyEvent.KEYCODE_BUTTON_B) {
            if (e.getAction() == KeyEvent.ACTION_UP) { dismiss(); actions.resume(); }
            return true;
        }
        // Swallow SELECT/START so the chord that opened the menu leaves nothing held.
        if (k == KeyEvent.KEYCODE_BUTTON_SELECT || k == KeyEvent.KEYCODE_BUTTON_START) return true;
        return super.dispatchKeyEvent(e);
    }
}
