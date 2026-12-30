#ifndef SDL2_COMPAT_H
#define SDL2_COMPAT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <SDL3/SDL.h>
#include <stdlib.h>
#include <string.h>

extern SDL_Window   *g_window;
extern SDL_Renderer *g_renderer;
extern SDL_Texture  *g_screen_texture;

void Ceferino_Flip(SDL_Surface *screen);
void Ceferino_ToggleFullscreen(void);

/* SDL1/SDL2 wrote the clipped area back into the destination rectangle of a
 * blit; SDL3 does not.  The dirty rectangle code needs it to erase sprites. */
static inline void ceferino_clip_rect(SDL_Rect *r, const SDL_Surface *s)
{
    int x1 = SDL_clamp(r->x, 0, s->w), x2 = SDL_clamp(r->x + r->w, 0, s->w);
    int y1 = SDL_clamp(r->y, 0, s->h), y2 = SDL_clamp(r->y + r->h, 0, s->h);

    r->x = x1; r->y = y1; r->w = x2 - x1; r->h = y2 - y1;
}

/* XDG-based config path helpers */
void ceferino_config_dir(char *buf, size_t len);
void ceferino_config_path(char *buf, size_t len, const char *filename);

/* Key helper: SDL2 keyboard state uses scancodes, not keycodes */
#define K(k) SDL_GetScancodeFromKey(k, NULL)

#endif
