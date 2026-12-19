# Android build requirements

Install Android Studio, Android SDK Platform 35, Android NDK and CMake 3.22.1.
Open the `android` directory as a project and build the `app` debug variant.

The current starter is a scaffold. It has a basic OpenGL ES clear-screen renderer and
native simulation sources; it does not yet render a 3D city or playable vehicles.
The Java activity currently does not call the native population initializer automatically.
Integrate that call and add JNI declarations before testing the NPC count in-app.

For 32-bit Redmi 9A, use `armeabi-v7a`, conservative texture budgets, and small visible
NPC counts. 100,000 population records are not 100,000 active 3D characters.
