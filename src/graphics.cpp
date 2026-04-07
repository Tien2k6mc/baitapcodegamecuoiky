#include "graphics.h"

SDL_Texture* loadTextureTransparent(SDL_Renderer* renderer, const char* path, Uint8 r, Uint8 g, Uint8 b) {
    SDL_Surface* surface = SDL_LoadBMP(path);
    if (!surface) return NULL;
    Uint32 colorKey = SDL_MapRGB(SDL_GetPixelFormatDetails(surface->format), NULL, r, g, b);
    SDL_SetSurfaceColorKey(surface, true, colorKey);
    SDL_Texture* tex = SDL_CreateTextureFromSurface(renderer, surface);
    SDL_DestroySurface(surface);
    return tex;
}

SDL_Texture* loadHeart(SDL_Renderer* ren) {
    SDL_Surface* s = SDL_ConvertSurface(SDL_LoadBMP("assets/images/máu.bmp"), SDL_PIXELFORMAT_RGBA32); // Sửa lại đường dẫn nếu cần
    if (!s) return NULL;
    auto fmt = SDL_GetPixelFormatDetails(s->format);
    for (int i = 0; i < s->w * s->h; i++) {
        Uint8 r, g, b, a; 
        SDL_GetRGBA(((Uint32*)s->pixels)[i], fmt, NULL, &r, &g, &b, &a);
        if (r > 100 && g > 100 && b > 100) ((Uint32*)s->pixels)[i] = SDL_MapRGBA(fmt, NULL, 0, 0, 0, 0);
    }
    SDL_SetSurfaceBlendMode(s, SDL_BLENDMODE_BLEND);
    SDL_Texture* t = SDL_CreateTextureFromSurface(ren, s); 
    SDL_DestroySurface(s); 
    return t;
}