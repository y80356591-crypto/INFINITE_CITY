#include "NPCManager.h"

namespace ic {

void NPCManager::initialize(std::size_t count) {
    npcs.clear();
    npcs.resize(count);

    for (std::size_t i = 0; i < count; ++i) {
        npcs[i].id = static_cast<int>(i);
        npcs[i].x = static_cast<float>(i % 1000);
        npcs[i].y = static_cast<float>(i / 1000);
        npcs[i].active = true;
    }

    cursor = 0;
}

void NPCManager::update(std::size_t budget) {
    if (npcs.empty()) return;

    for (std::size_t i = 0; i < budget; ++i) {
        NPC& npc = npcs[cursor];

        npc.x += 0.01f;

        cursor = (cursor + 1) % npcs.size();
    }
}

std::size_t NPCManager::population() const {
    return npcs.size();
}

std::size_t NPCManager::cursorCount() const {
    return cursor;
}

}
