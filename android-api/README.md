# NEXA-VYRON Android API App

Native Android Kotlin client for the NEXA-VYRON game API.

## Features

- REST API health check.
- Creature listing endpoint.
- Configurable API base URL.
- Background network execution so the UI thread is never blocked.
- Android 8.0+ support (API 26+).
- Release build configuration.

## Expected API

The app currently expects:

- `GET /health`
- `GET /api/v1/creatures`

Example response for `/health`:

```json
{"status":"ok","version":"0.1.0"}
```

Example response for `/api/v1/creatures`:

```json
[{"id":"subject-01","name":"Subject-01","hp":100,"attack":15,"defense":5}]
```

## Build

Open `android-api/` in Android Studio or run Gradle from that directory after generating/installing the Gradle wrapper:

```bash
./gradlew :app:assembleDebug
```

The emulator can reach a development server running on the host at `http://10.0.2.2:8080`.

For a physical device, use the host machine's LAN address and ensure the API server permits the device connection.

## Security

This starter client uses plain HTTP for local development. Production deployments should use HTTPS, authentication, certificate validation, and an explicit API environment configuration.
