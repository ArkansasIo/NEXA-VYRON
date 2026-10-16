# NEXA-VYRON Android

Native Android client for the NEXA-VYRON evolution game.

## Stack

- Kotlin
- Jetpack Compose + Material 3
- Android SDK 35
- Minimum Android API 26
- Java/Kotlin target 17
- Gradle 8.9
- Android Gradle Plugin 8.7.3

## Modules

`app/src/main/java/com/arkansasio/nexavyron/`

- `MainActivity.kt` — Android entry point
- `model/` — game state and creature models
- `data/` — local game repository
- `api/` — Android API contract and optional JNI boundary
- `viewmodel/` — lifecycle-aware game state
- `ui/` — Compose interface and theme

## Build

From this directory:

```bash
gradle assembleDebug
gradle assembleRelease
```

The debug APK is generated at:

```text
app/build/outputs/apk/debug/app-debug.apk
```

GitHub Actions builds both debug and unsigned release APKs automatically when Android files change.

## Current client features

- Creature roster
- Creature selection
- Hatch
- Mutation
- Infection/exposure
- Turn advancement
- Live HP/attack/defense/mutation/infection display
- Offline/local game state
- API abstraction ready for a remote backend
- Optional JNI boundary for a future native C++ engine library

## Backend integration

`NexaApi` is intentionally separated from the UI. Replace or extend `LocalNexaApi` with a network implementation when the server API is available. Keep the Android UI dependent on the API contract rather than HTTP details.
