#pragma once

#include <vector>

namespace ic {

struct MapVertex {
    float x, y, z;
};

struct Building {
    float x, z;
    float width, height, depth;
};

class WorldMap {
private:
    std::vector<MapVertex> terrain;
    std::vector<unsigned int> indices;
    std::vector<Building> buildings;

    float terrainHeight(float x, float z) const;

public:
    void generate();

    const std::vector<MapVertex>& getTerrain() const;
    const std::vector<unsigned int>& getIndices() const;
    const std::vector<Building>& getBuildings() const;
};

}
