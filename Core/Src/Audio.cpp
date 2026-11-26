#include "Audio.h"

#include <raylib.h>
#include <cmath>

Audio::Audio() : volume(0.5), mute(false) {}

void Audio::loadSounds() {
  sounds["credit"] = LoadSound("Assets/Audio/credit.wav");
  sounds["death"] = LoadSound("Assets/Audio/death.mp3");
  sounds["regsiren"] = LoadSound("Assets/Audio/regsiren.mp3");
  sounds["siren"] = LoadSound("Assets/Audio/siren_1.wav");
  sounds["start"] = LoadSound("Assets/Audio/start.mp3");
  sounds["win"] = LoadSound("Assets/Audio/take_on_me_small.mp3");

  SetSoundVolume(sounds["credit"], 0.4f);
  SetSoundVolume(sounds["death"], 0.3f);
  SetSoundVolume(sounds["regsiren"], 0.9f); 
  SetSoundVolume(sounds["siren"], 1.0f); 
  SetSoundVolume(sounds["start"], 1.0f); 
  SetSoundVolume(sounds["win"], 0.2f); 

  SetMasterVolume(powf(volume, 2.0f));
}

float Audio::getVolume() const {
  return volume;
}

void Audio::setVolume(float vol) {
  volume = vol;
  mute = false;
  SetMasterVolume(powf(volume, 2.0f));
}

bool Audio::isMute() const {
  return mute;
}

void Audio::toggleMute() {
  mute = !mute;
  if (mute) SetMasterVolume(0);
  else setVolume(volume);
}

void Audio::playSound(std::string name) const {
  if (!mute) PlaySound(sounds.at(name));
}