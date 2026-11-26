#pragma once

#include "Ghost.h"

class Pinky : public Ghost {

  public:
    Pinky(Vector2 startPos, float radius, float speed, Audio* audio);
    Vector2 getTarget(Vector2 pacmanPosition, Direction direction, Vector2 blinkyPosition);
};
