#pragma once
#include <vector>
#include "entities.h"
#include "particles.h"

// Quản lý thực thể
extern std::vector<Bullet> bullets;
extern std::vector<Bullet> enemyBullets;
extern std::vector<Enemy> enemies;
extern std::vector<Particle> particles;

// Chỉ số người chơi (Máu, tọa độ...)
extern float px, py, pW, pH;
extern int lives;
extern int score;
extern int bulletMode;
extern bool godMode;

// Thông số trạng thái hệ thống
extern int gameFrame;
extern float shakeIntensity;
extern int flashTimer;
extern bool boss1Spawned, boss2Spawned;
extern int victoryTimer;
extern int deadTimer;
extern int powerCycleTimer;
extern bool isPaused;