#include "Player.h"

namespace ic {

void Player::move(float forward, float right, float deltaTime) {
    position.x += right * speed * deltaTime;
    position.z += forward * speed * deltaTime;
}

const Vec3& Player::getPosition() const {
    return position;
}

float Player::getHealth() const {
    return health;
}

}
