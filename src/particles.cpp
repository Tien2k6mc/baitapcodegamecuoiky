#include "particles.h"
#include "globals.h"
#include "config.h"
#define _USE_MATH_DEFINES
#include <cmath>
#include <cstdlib>

void createMegaExplosion(float x, float y, int count, SDL_Color color, float maxSpeed, float minSize, float maxSize) {
    for (int i = 0; i < count; i++) {
        Particle p;
        p.x = x; p.y = y;
        float angle = (rand() % 360) * (M_PI / 180.0f);
        float speed = ((rand() % 100) / 100.0f) * maxSpeed + 2.0f;
        p.vx = cos(angle) * speed;
        p.vy = sin(angle) * speed;
        p.life = rand() % 60 + 40;
        p.color = color;
        p.size = minSize + (rand() % (int)(maxSize - minSize + 1)); 
        particles.push_back(p);
    }
}

void createVictoryFirework() {
    SDL_Color colors[] = {{255,50,50,255}, {50,255,50,255}, {50,50,255,255}, {255,255,50,255}, {255,50,255,255}, {50,255,255,255}};
    createMegaExplosion(rand() % WIDTH, rand() % (HEIGHT/2), 80, colors[rand() % 6], 12.0f, 4.0f, 12.0f);
}