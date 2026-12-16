/*
** EPITECH PROJECT, 2026
** destroy_manager
** File description:
** Contains all functions to destroy all elements of the game
*/

#include <stdio.h>
#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Audio.h>
#include <CSFML/Graphics/Sprite.h>
#include <stdint.h>
#include <stddef.h>
#include "../../include/my.h"
#include "../../include/my_hunter.h"

static void set_rect_pos(sprites_t *sprites)
{
    sprites->rect.position.x = 0;
    sprites->rect.position.y = 0;
}

static void set_value(sprites_t *sprites)
{
    sprites->nb_birds = 5;
    sprites->score = ZERO;
    sprites->game_clock.delta_time = ZERO;
    sprites->game_clock.anim_time = ZERO;
    sprites->game_clock.tuto_time = ZERO;
    sprites->music.is_fire = ZERO;
    sprites->bg.index = ZERO;
    sprites->menu.is_menu_open = ZERO;
}

static void destroy_score(sprites_t *sprites)
{
    sfText_destroy(sprites->Text);
    sfText_destroy(sprites->Tscore);
    sfFont_destroy(sprites->font);
}

static void destroy_clock(sprites_t *sprites)
{
    sfClock_destroy(sprites->game_clock.clock);
    sfClock_destroy(sprites->music.fireclock);
}

static void destroy_music(sprites_t *sprites)
{
    sfMusic_destroy(sprites->music.gun_shot);
    sfMusic_destroy(sprites->music.kill);
    sfMusic_destroy(sprites->music.score);
}

static void destroy_sprite_and_tex(sfSprite *sprite)
{
    const sfTexture *tex = NULL;

    if (sprite == NULL)
        return;
    tex = sfSprite_getTexture(sprite);
    sfSprite_destroy(sprite);
    sfTexture_destroy((sfTexture *)tex);
}

static void destroy_sprites(sprites_t *sprites, tuto_sprites_t *tuto)
{
    for (int i = 0; i < sprites->nb_birds; i++)
        destroy_sprite_and_tex(sprites->bird[i]);
    destroy_sprite_and_tex(sprites->gun_fire);
    destroy_sprite_and_tex(sprites->gun_idle);
    destroy_sprite_and_tex(sprites->bg.bg_forest);
    destroy_sprite_and_tex(sprites->bg.bg_plain);
    destroy_sprite_and_tex(sprites->bg.bg_sky);
    destroy_sprite_and_tex(sprites->bg.bg_winter);
    destroy_sprite_and_tex(tuto->info);
    destroy_sprite_and_tex(sprites->menu.leave);
    destroy_sprite_and_tex(sprites->menu.menu);
    sfCursor_destroy(sprites->cursor);
    free(sprites->bird);
}

void destroy_manager(sfRenderWindow *window, sprites_t *sprites,
    tuto_sprites_t *tuto)
{
    destroy_sprites(sprites, tuto);
    destroy_music(sprites);
    destroy_clock(sprites);
    destroy_score(sprites);
    set_value(sprites);
    set_rect_pos(sprites);
    sfRenderWindow_destroy(window);
}
