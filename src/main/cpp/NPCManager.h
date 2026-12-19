#pragma once

#include <cstddef>
#include <vector>

namespace ic {

struct NPC {
    int id = 0;
    float x = 0.0f;
    float y = 0.0f;
    float health = 100.0f;
    bool active = false;
};

class NPCManager {
private:
    std::vector<NPC> npcs;
    std::size_t cursor = 0;

public:
    void initialize(std::size_t count);
    void update(std::size_t budget);
    std::size_t population() const;
    std::size_t cursorCount() const;
};

}
