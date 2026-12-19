#include "WorldMap.h"
#include <cmath>

namespace ic {

float WorldMap::terrainHeight(float x, float z) const {
    float distance = std::sqrt(x * x + z * z);

    // Flat city center, mountainous outskirts
    float mountain = std::max(0.0f, distance - 90.0f);

    float hills =
        std::sin(x * 0.035f) *
        std::cos(z * 0.028f) * 12.0f;

    return mountain * 0.18f + hills *
           std::min(1.0f, mountain / 35.0f);
}

void WorldMap::generate() {
    terrain.clear();
    indices.clear();
    buildings.clear();

    const int resolution = 64;
    const float size = 400.0f;
    const float step = size / resolution;

    // Terrain mesh
    for (int z = 0; z <= resolution; ++z) {
        for (int x = 0; x <= resolution; ++x) {
            float wx = -size / 2 + x * step;
            float wz = -size / 2 + z * step;

            terrain.push_back({
                wx,
                terrainHeight(wx, wz),
                wz
            });
        }
    }

    // Terrain triangles
    for (int z = 0; z < resolution; ++z) {
        for (int x = 0; x < resolution; ++x) {
            unsigned int a = z * (resolution + 1) + x;
            unsigned int b = a + 1;
            unsigned int c = a + resolution + 1;
            unsigned int d = c + 1;

            indices.insert(indices.end(), {
                a, c, b,
                b, c, d
            });
        }
    }

    // Downtown buildings with roads between blocks
    for (int z = -5; z <= 5; ++z) {
        for (int x = -5; x <= 5; ++x) {
            if (x % 3 == 0 || z % 3 == 0)
                continue;

            float height =
                8.0f + static_cast<float>(
                    (x * x + z * z + 17) % 35
                );

            buildings.push_back({
                x * 18.0f,
                z * 18.0f,
                11.0f,
                height,
                11.0f
            });
        }
    }
}

const std::vector<MapVertex>& WorldMap::getTerrain() const {
    return terrain;
}

const std::vector<unsigned int>& WorldMap::getIndices() const {
    return indices;
}

const std::vector<Building>& WorldMap::getBuildings() const {
    return buildings;
}

}
