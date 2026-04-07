#include <SDL3/SDL.h>
#include <ctime>
#include <algorithm>
#include <cmath>

// Gọi tất cả các module đã tạo
#include "config.h"
#include "globals.h"
#include "utils.h"
#include "audio.h"
#include "graphics.h"
#include "particles.h"
#include "entities.h"
#include "game.h"

using namespace std;

int main(int argc, char* argv[]) {
    srand(time(0));
    
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO)) return -1;

    SDL_AudioDeviceID audioDevice = SDL_OpenAudioDevice(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, NULL);
    SDL_Window* window = SDL_CreateWindow("Elite Fleet - Bullet Evolution", WIDTH, HEIGHT, 0);
    SDL_Renderer* renderer = SDL_CreateRenderer(window, NULL);
    SDL_SetRenderDrawBlendMode(renderer, SDL_BLENDMODE_BLEND);

    // Chú ý: Cập nhật đường dẫn file nếu bạn chuyển ảnh vào thư mục assets/images/
    SDL_Texture* menuTex = SDL_CreateTextureFromSurface(renderer, SDL_LoadBMP("assets/images/giaodien.bmp"));
    SDL_Texture* bgTex = SDL_CreateTextureFromSurface(renderer, SDL_LoadBMP("assets/images/background.bmp"));
    SDL_Texture* playerTex = loadTextureTransparent(renderer, "assets/images/nguoichoi.bmp", 0, 0, 0);
    SDL_Texture* boss1Tex = loadTextureTransparent(renderer, "assets/images/boss1.bmp", 0, 0, 0);
    SDL_Texture* boss2Tex = loadTextureTransparent(renderer, "assets/images/boss2.bmp", 0, 0, 0);
    SDL_Texture* enemyTex = loadTextureTransparent(renderer, "assets/images/quainho.bmp", 255, 255, 255);
    SDL_Texture* bulletTex = loadTextureTransparent(renderer, "assets/images/bullet.bmp", 255, 255, 255);
    SDL_Texture* heartTex = loadHeart(renderer);

    SoundClip sndShoot = loadSound("assets/sounds/tiengdan.wav");
    SoundClip sndBossNo = loadSound("assets/sounds/bossno.wav");
    SoundClip sndWin = loadSound("assets/sounds/win.wav");
    SoundClip sndLose = loadSound("assets/sounds/lose.wav");
    
    vector<SDL_AudioStream*> activeStreams;
    GameState currentState = STATE_MENU;

    SDL_FRect btnStart = { 650, 420, 540, 110 }; 
    SDL_FRect btnQuit =  { 650, 580, 540, 110 }; 

    bool running = true;
    SDL_Event ev;

    // ... [GIỮ NGUYÊN TOÀN BỘ VÒNG LẶP WHILE(RUNNING) Ở ĐÂY, KHÔNG ĐỔI GÌ CẢ] ...
    // (Vì vòng lặp while quá dài, bạn copy nguyên đoạn từ while(running) { ... } đến hết của file cũ vào đây).
    // Các hàm như col(), createMegaExplosion(), cấu trúc list đạn/quái đều đã được #include.

    // Giải phóng bộ nhớ cuối game
    for (auto stream : activeStreams) SDL_DestroyAudioStream(stream);
    activeStreams.clear();
    
    freeSound(sndShoot); freeSound(sndBossNo); freeSound(sndWin); freeSound(sndLose);
    
    SDL_CloseAudioDevice(audioDevice);
    SDL_DestroyTexture(menuTex); SDL_DestroyTexture(bgTex); SDL_DestroyTexture(playerTex);
    SDL_DestroyTexture(boss1Tex); SDL_DestroyTexture(boss2Tex); SDL_DestroyTexture(enemyTex);
    SDL_DestroyTexture(bulletTex); SDL_DestroyTexture(heartTex); 
    SDL_Quit();
    
    return 0;
}