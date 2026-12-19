#include "Camera.h"

namespace ic {

void Camera::follow(const Player& player) {
    const Vec3& target = player.getPosition();

    position.x = target.x;
    position.y = target.y + height;
    position.z = target.z - distance;
}

const Vec3& Camera::getPosition() const {
    return position;
}

}
