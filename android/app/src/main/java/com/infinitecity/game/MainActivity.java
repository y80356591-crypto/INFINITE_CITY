package com.infinitecity.game;

import android.app.Activity;
import android.os.Bundle;
import android.opengl.GLSurfaceView;
import android.view.Gravity;
import android.widget.FrameLayout;
import android.widget.TextView;

public class MainActivity extends Activity {
    static { System.loadLibrary("infinite_city"); }
    private GLSurfaceView glView;

    @Override public void onCreate(Bundle state) {
        super.onCreate(state);
        FrameLayout root = new FrameLayout(this);
        glView = new GLSurfaceView(this);
        glView.setEGLContextClientVersion(3);
        glView.setRenderer(new CityRenderer());
        root.addView(glView);

        TextView hud = new TextView(this);
        hud.setText("INFINITE CITY   |   FEMALE PLAYER   |   VEHICLES");
        hud.setTextColor(0xffffffff);
        hud.setTextSize(13);
        hud.setPadding(18, 14, 18, 14);
        hud.setBackgroundColor(0x990d1524);
        FrameLayout.LayoutParams p = new FrameLayout.LayoutParams(
            FrameLayout.LayoutParams.WRAP_CONTENT,
            FrameLayout.LayoutParams.WRAP_CONTENT, Gravity.TOP | Gravity.LEFT);
        root.addView(hud, p);
        setContentView(root);
    }

    @Override protected void onPause() { super.onPause(); glView.onPause(); }
    @Override protected void onResume() { super.onResume(); glView.onResume(); }
}
