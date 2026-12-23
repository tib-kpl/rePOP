package com.fulger.resot;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Environment;
import android.os.StatFs;
import java.io.File;
import java.util.ArrayList;
import java.util.List;

/**
 * Where the game files, saves, options and logs live: the app's own folder
 * (Android/data/com.fulger.resot/files) on the internal storage or on the SD
 * card. Internal is the default; the launcher's Storage link saves the choice.
 */
final class GameStorage {
    private static final String PREFS="storage",KEY="files-dir";

    /** One app folder: Context.getExternalFilesDirs index 0 is internal, the others SD or USB. */
    static final class Volume {
        final File dir;
        final boolean internal;
        final long free;
        Volume(File dir,boolean internal,long free) { this.dir=dir; this.internal=internal; this.free=free; }
    }

    /** Mounted app folders, internal first. */
    static List<Volume> volumes(Context context) {
        List<Volume> list=new ArrayList<>();
        File[] dirs=context.getExternalFilesDirs(null);
        for(int i=0;dirs!=null && i<dirs.length;i++) {
            File dir=dirs[i];
            if(dir==null || !Environment.MEDIA_MOUNTED.equals(Environment.getExternalStorageState(dir))) continue;
            long free=0;
            try { free=new StatFs(dir.getAbsolutePath()).getAvailableBytes(); } catch(RuntimeException ignored) {}
            list.add(new Volume(dir,i==0,free));
        }
        return list;
    }

    /** The chosen folder while it is still mounted, else the internal one. */
    static File root(Context context) {
        String saved=context.getSharedPreferences(PREFS,Context.MODE_PRIVATE).getString(KEY,null);
        if(saved!=null) for(Volume v : volumes(context))
            if(v.dir.getAbsolutePath().equals(saved)) return v.dir;
        File base=context.getExternalFilesDir(null);
        return base!=null?base:context.getFilesDir();
    }

    static void choose(Context context,File dir) {
        SharedPreferences.Editor edit=context.getSharedPreferences(PREFS,Context.MODE_PRIVATE).edit();
        edit.putString(KEY,dir.getAbsolutePath()).apply();
    }

    private GameStorage() { }
}
