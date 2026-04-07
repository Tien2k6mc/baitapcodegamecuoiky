#pragma once
#include <SDL3/SDL.h>

struct Particle {
    float x, y, vx, vy;
    float size; 
    int life;
    SDL_Color color;
};

void createMegaExplosion(float x, float y, int count, SDL_Color color, float maxSpeed, float minSize, float maxSize);
void createVictoryFirework();