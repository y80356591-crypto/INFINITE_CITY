#pragma once

#include "Player.h"

namespace ic {

class Camera {
private:
    Vec3 position;
    float distance = 5.0f;
    float height = 2.5f;

public:
    void follow(const Player& player);

    const Vec3& getPosition() const;
};

}
