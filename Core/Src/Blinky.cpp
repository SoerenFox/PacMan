#include "Blinky.h"

// Constructor: Initializes Blinky with position, radius, and speed
Blinky::Blinky(Vector2 startPos, float radius, float speed, Audio* audio) : Ghost(startPos, radius, speed, RED, audio) {}

// Returns the target position for Blinky (chases Pacman directly)
Vector2 Blinky::getTarget(Vector2 pacmanPosition, Direction direction, Vector2 blinkyPosition) {
  return pacmanPosition;
}

// Returns Blinky's current position
Vector2 Blinky::getPosition() {
  return position;
}
