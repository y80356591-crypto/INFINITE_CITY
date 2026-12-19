# INFINITE CITY — Android C++ Open-World Prototype

This is a starter source project, not a finished GTA-scale game.

## Included
- C++17 NPC population simulation with distance LOD and bounded update budget
- Basic vehicle catalogue: car, SU-57-inspired fictional game vehicle, tank, Mi-35P-inspired game helicopter
- Female player placeholder entity
- Android Gradle/NDK project scaffold
- OpenGL ES 3.0 surface and simple clear-color renderer
- Touch HUD overlay placeholder
- Asset manifest and instructions for adding licensed/original 3D assets

## Important limitations
- No production 3D character, city, car, jet, tank or helicopter models are bundled.
- Vehicle names are gameplay placeholders; the models and handling must be created separately.
- 100,000 NPCs are represented as lightweight population records. They are not all rendered or run full AI simultaneously.
- This project is not a completed 150 MB game. Its size will grow when real, optimized assets are added.
- The Android APK has not been built here. Build it with Android Studio/Gradle and an installed Android SDK/NDK.

## Build
Open `android/` in Android Studio with Android SDK, NDK and CMake installed.
Or from `android/` run:
`gradle assembleDebug`

The resulting debug APK should be at:
`android/app/build/outputs/apk/debug/app-debug.apk`

For Redmi 9A / ARMv7, keep texture sizes and visible NPC counts low.
