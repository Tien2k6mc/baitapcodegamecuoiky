#include "entities.h"
#include "globals.h"
#include "config.h"
#include <cstdlib>

void spawnEnemy() {
    Enemy e; 
    e.w = 80; e.h = 80; e.x = rand() % (WIDTH - 80); e.y = -90;
    e.hp = 3; e.shootTimer = rand() % 50; e.isBoss = false;
    enemies.push_back(e);
}

void spawnBoss(int type) {
    Enemy b; 
    b.w = 350; b.h = 280; b.x = (WIDTH - b.w) / 2; b.y = -300;
    b.isBoss = true; b.bossType = type; 
    b.hp = (type == 1 ? 150 : 500); 
    b.maxHp = b.hp; b.shootTimer = 0; b.angleMove = 0;
    enemies.push_back(b);
}