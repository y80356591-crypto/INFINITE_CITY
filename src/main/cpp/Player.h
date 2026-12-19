#pragma once

namespace ic {

struct Vec3 {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

class Player {
private:
    Vec3 position;
    float health = 100.0f;
    float speed = 5.0f;

public:
    void move(float forward, float right, float deltaTime);

    const Vec3& getPosition() const;

    float getHealth() const;
};

}
