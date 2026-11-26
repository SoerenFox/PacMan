#pragma once

#include "Entity.h"
#include "Leaderboard.h"
#include "Audio.h"


class Pacman : public Entity {
  
  Audio* audio;
  
  void handleInput();

  public:
    Pacman(Vector2 startPos, float radius, float speed, Audio* audio);
    void update(int map[21][21], int tileSize, Score &score);
    void draw();
};