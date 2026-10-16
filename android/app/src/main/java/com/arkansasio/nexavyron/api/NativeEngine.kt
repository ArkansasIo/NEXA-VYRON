package com.arkansasio.nexavyron.api

/** Optional JNI boundary for the native NEXA-VYRON C++ engine. */
object NativeEngine {
    private var loaded = false

    fun load(): Boolean {
        if (!loaded) {
            loaded = runCatching { System.loadLibrary("nexavyron") }.isSuccess
        }
        return loaded
    }

    external fun version(): String
    external fun step(turn: Long): Long
}
