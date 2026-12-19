#include <jni.h>

#include "NPCManager.h"
#include "GameWorld.h"

static ic::NPCManager gPopulation;

extern "C"
JNIEXPORT void JNICALL
Java_com_infinitecity_game_MainActivity_nativeInit(
    JNIEnv*, jobject
) {
    gPopulation.initialize(100000);
}

extern "C"
JNIEXPORT jint JNICALL
Java_com_infinitecity_game_MainActivity_nativePopulation(
    JNIEnv*, jobject
) {
    return static_cast<jint>(
        gPopulation.population()
    );
}
