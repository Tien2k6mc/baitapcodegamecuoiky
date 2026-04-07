#include "game.h"
#include "globals.h"
#include "config.h"

void resetGame() {
    px = WIDTH / 2 - 50; py = HEIGHT - 150;
    lives = 5;
    score = 0;
    gameFrame = 0;
    boss1Spawned = false; boss2Spawned = false;
    bulletMode = 1; powerCycleTimer = 0;
    shakeIntensity = 0.0f; flashTimer = 0;
    victoryTimer = 0; deadTimer = 0;
    isPaused = false; 
    
    bullets.clear(); 
    enemyBullets.clear(); 
    enemies.clear(); 
    particles.clear();
}