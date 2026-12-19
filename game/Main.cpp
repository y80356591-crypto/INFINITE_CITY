#include <iostream>

#include "NPCManager.h"
#include "GameWorld.h"
#include "Player.h"
#include "Camera.h"
#include "WorldMap.h"

int main() {
    ic::NPCManager npcs;
    ic::Player player;
    ic::Camera camera;
    ic::WorldMap map;

    npcs.initialize(100000);
    npcs.update(1000);

    player.move(1.0f, 0.0f, 1.0f);
    camera.follow(player);

    map.generate();

    std::cout << "\n=== INFINITE CITY ===\n";

    std::cout << "NPC Population: "
              << npcs.population() << "\n";

    std::cout << "Terrain Vertices: "
              << map.getTerrain().size() << "\n";

    std::cout << "Terrain Triangles: "
              << map.getIndices().size() / 3 << "\n";

    std::cout << "Buildings: "
              << map.getBuildings().size() << "\n";

    std::cout << "Player Health: "
              << player.getHealth() << "\n";

    std::cout << "Map Generation: SUCCESS\n";

    return 0;
}
