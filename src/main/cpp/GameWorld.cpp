#include "GameWorld.h"

namespace ic {

const std::vector<VehicleDef>& vehicleCatalogue() {
    static const std::vector<VehicleDef> vehicles = {
        {"Sports Car", 55, false},
        {"SU-57 Game Jet", 260, true},
        {"Military Tank", 35, false},
        {"Mi-35P Game Helicopter", 180, true}
    };

    return vehicles;
}

}
