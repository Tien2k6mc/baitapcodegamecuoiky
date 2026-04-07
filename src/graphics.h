#pragma once
#include <SDL3/SDL.h>

SDL_Texture* loadTextureTransparent(SDL_Renderer* renderer, const char* path, Uint8 r, Uint8 g, Uint8 b);
SDL_Texture* loadHeart(SDL_Renderer* ren); // Xử lý icon máu riêng