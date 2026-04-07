#include "globals.h"
#include "config.h"

std::vector<Bullet> bullets;
std::vector<Bullet> enemyBullets;
std::vector<Enemy> enemies;
std::vector<Particle> particles;

float px = WIDTH / 2 - 50, py = HEIGHT - 150;
float pW = 100.0f, pH = 100.0f;

int lives = 5;
int score = 0;
int gameFrame = 0;
float shakeIntensity = 0.0f;
int flashTimer = 0;
bool boss1Spawned = false, boss2Spawned = false;
bool godMode = false;
int victoryTimer = 0;
int deadTimer = 0;
int bulletMode = 1;
int powerCycleTimer = 0;
bool isPaused = false;