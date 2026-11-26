#pragma once

#include <raylib.h>
#include <string>
#include <unordered_map>

class Audio {
  float volume;
  bool mute;
  std::unordered_map<std::string, Sound> sounds;

  public:
    Audio();
    void loadSounds();
    float getVolume() const;
    void setVolume(float vol);
    bool isMute() const;
    void toggleMute();
    void playSound(std::string name) const;
};
