#ifndef RENDER_H
#define RENDER_H

#include <allegro5/allegro.h>
#include <allegro5/allegro_font.h>
#include "jogo.h"

typedef struct {
    ALLEGRO_FONT* pequena;   /* ~13 px: rótulos e chips   */
    ALLEGRO_FONT* normal;    /* ~18 px: mensagens e HUD   */
    ALLEGRO_FONT* grande;    /* ~42 px: títulos           */
    ALLEGRO_BITMAP* fundo_menu; /* menu.png (pode ser NULL) */
    float escala, off_x, off_y; /* escala e margens da janela (preenchidos em gramatical.c) */
} Fontes;

void render_jogo(const Jogo* j, const Fontes* f);

#endif