#pragma once
#include <SDL3/SDL.h>
#include <vector>

struct SoundClip {
    SDL_AudioSpec spec;
    Uint8* data = nullptr;
    Uint32 length = 0;
};

SoundClip loadSound(const char* file);
void freeSound(SoundClip& clip);
void playSound(const SoundClip& clip, SDL_AudioDeviceID device, std::vector<SDL_AudioStream*>& activeStreams);