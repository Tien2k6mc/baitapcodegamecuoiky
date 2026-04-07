#pragma once

struct Bullet { float x, y, vx, vy; bool active = true; bool isSuper = false; };

struct Enemy { 
    float x, y, w, h, hp, maxHp; 
    int shootTimer; 
    bool active = true; 
    bool isBoss = false; 
    int bossType = 0; 
    float angleMove = 0; 
};

void spawnEnemy();
void spawnBoss(int type);