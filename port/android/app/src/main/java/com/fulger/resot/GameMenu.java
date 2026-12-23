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
    /** Prince of Persia: The Sands of Time: night blue-violet with sand gold. */
    static final class Theme {
        static final int PANEL_TOP = 0xEB171B2E, PANEL_BOTTOM = 0xEB0D1019;   // ~92% alpha
        static final int PANEL_STROKE = 0xFF4A4256;
        static final int ACCENT = 0xFFE0B65A, ACCENT_LIGHT = 0xFFF2D58A, ACCENT_DARK = 0xFFB78F3C;
        static final int TEXT = 0xFFF4EAD0, TEXT_MUTED = 0xFF9C94A8, ON_ACCENT = 0xFF1B1608;
        static final int ROW = 0xFF1E2236, ROW_FOCUS = 0xFF2E2A3E, ROW_STROKE = 0xFF343A55;
        static final int DIM = 0x99000000;
        static final String TITLE = "reSOT";
    }

    interface Actions { void resume(); void launcher(); void quit(); }

    private final Actions actions;
    private final float density;

    GameMenu(Context context, Actions actions) {
        super(context, android.R.style.Theme_DeviceDefault_Dialog_NoActionBar);
        this.actions = actions;
        this.density = context.getResources().getDisplayMetrics().density;
    }

    private int dp(float v) { return Math.round(v * density); }

    private GradientDrawable plate(int top, int bottom, int stroke, float radiusDp, int strokeDp) {
        GradientDrawable d = new GradientDrawable(GradientDrawable.Orientation.TOP_BOTTOM, new int[] { top, bottom });
        d.setCornerRadius(dp(radiusDp));
        d.setStroke(dp(strokeDp), stroke);
        return d;
    }

    private StateListDrawable rowBackground() {
        StateListDrawable s = new StateListDrawable();
        s.addState(new int[] { android.R.attr.state_pressed }, plate(Theme.ACCENT_DARK, Theme.ACCENT_DARK, Theme.ACCENT, 10, 2));
        s.addState(new int[] { android.R.attr.state_focused }, plate(Theme.ROW_FOCUS, Theme.ROW_FOCUS, Theme.ACCENT_LIGHT, 10, 2));
        s.addState(new int[] {}, plate(Theme.ROW, Theme.ROW, Theme.ROW_STROKE, 10, 1));
        return s;
    }

    private StateListDrawable primaryBackground() {
        StateListDrawable s = new StateListDrawable();
        s.addState(new int[] { android.R.attr.state_pressed }, plate(Theme.ACCENT_DARK, Theme.ACCENT_DARK, Theme.ACCENT_LIGHT, 10, 2));
        s.addState(new int[] { android.R.attr.state_focused }, plate(Theme.ACCENT_LIGHT, Theme.ACCENT, Theme.TEXT, 10, 2));
        s.addState(new int[] {}, plate(Theme.ACCENT, Theme.ACCENT_DARK, Theme.ACCENT_LIGHT, 10, 1));
        return s;
    }

    private Button row(String text, boolean primary, Runnable click) {
        Button b = new Button(getContext());
        b.setText(text);
        b.setAllCaps(false);
        b.setTextSize(17);
        b.setTypeface(Typeface.create("serif", Typeface.BOLD));
        b.setTextColor(primary ? Theme.ON_ACCENT : Theme.TEXT);
        b.setGravity(Gravity.CENTER);
        b.setBackground(primary ? primaryBackground() : rowBackground());
        b.setStateListAnimator(null);
        b.setFocusable(true);
        b.setFocusableInTouchMode(true);
        b.setOnClickListener(v -> { dismiss(); click.run(); });
        return b;
    }

    @Override protected void onCreate(android.os.Bundle saved) {
        super.onCreate(saved);
        Window w = getWindow();
        w.setBackgroundDrawable(new ColorDrawable(Color.TRANSPARENT));
        w.addFlags(WindowManager.LayoutParams.FLAG_DIM_BEHIND);
        WindowManager.LayoutParams a = w.getAttributes();
        a.dimAmount = ((Theme.DIM >>> 24) & 0xFF) / 255f;
        a.windowAnimations = 0;
        w.setAttributes(a);
        w.setLayout(dp(360), WindowManager.LayoutParams.WRAP_CONTENT);

        LinearLayout panel = new LinearLayout(getContext());
        panel.setOrientation(LinearLayout.VERTICAL);
        panel.setPadding(dp(26), dp(22), dp(26), dp(18));
        panel.setBackground(plate(Theme.PANEL_TOP, Theme.PANEL_BOTTOM, Theme.PANEL_STROKE, 16, 1));

        TextView title = new TextView(getContext());
        title.setText(Theme.TITLE);
        title.setTextSize(26);
        title.setTypeface(Typeface.create("serif", Typeface.BOLD));
        title.setTextColor(Theme.ACCENT_LIGHT);
        title.setGravity(Gravity.CENTER);
        panel.addView(title, new LinearLayout.LayoutParams(-1, -2));

        View rule = new View(getContext());
        rule.setBackgroundColor(Theme.ACCENT_DARK);
        LinearLayout.LayoutParams rl = new LinearLayout.LayoutParams(dp(64), dp(2));
        rl.gravity = Gravity.CENTER_HORIZONTAL;
        rl.setMargins(0, dp(8), 0, dp(16));
        panel.addView(rule, rl);

        Button resume = row(getContext().getString(R.string.game_menu_resume), true, actions::resume);
        Button launcher = row(getContext().getString(R.string.game_menu_launcher), false, actions::launcher);
        Button quit = row(getContext().getString(R.string.game_menu_quit), false, actions::quit);
        for (Button b : new Button[] { resume, launcher, quit }) {
            LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(-1, dp(50));
            lp.bottomMargin = dp(9);
            panel.addView(b, lp);
        }
        TextView hint = new TextView(getContext());
        hint.setText(getContext().getString(R.string.game_menu_hint));
        hint.setTextSize(11);
        hint.setTextColor(Theme.TEXT_MUTED);
        hint.setGravity(Gravity.CENTER);
        hint.setPadding(0, dp(4), 0, 0);
        panel.addView(hint, new LinearLayout.LayoutParams(-1, -2));

        FrameLayout root = new FrameLayout(getContext());
        root.addView(panel, new FrameLayout.LayoutParams(-1, -2));
        setContentView(root);
        resume.requestFocus();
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
