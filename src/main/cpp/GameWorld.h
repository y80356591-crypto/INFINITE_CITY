#pragma once
#include <vector>

namespace ic {

struct VehicleDef {
    const char* name;
    float maxSpeed;
    bool canFly;
};

const std::vector<VehicleDef>& vehicleCatalogue();

}
