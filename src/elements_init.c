/*
** EPITECH PROJECT, 2026
** elements_init.c
** File description:
** Contains all functions to init elements (base of the main)
*/

#include <stdio.h>
#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Audio.h>
#include <CSFML/Graphics/Sprite.h>
#include <stdint.h>
#include <stddef.h>
#include "../include/my.h"
#include "../include/my_hunter.h"

int write_new_value(char *path, char *new_value)
{
    FILE *file = fopen(path, "w");

    fwrite(new_value, sizeof(char), my_strlen(new_value), file);
    fclose(file);
    return 0;
}

void set_music(void)
{
    sfMusic *music;

    music = sfMusic_createFromFile(MAIN_MUSIC);
    sfMusic_play(music);
    sfMusic_setVolume(music, 50);
    sfMusic_setLooping(music, true);
}

static void create_sound(music_t *music)
{
    if (music->score == NULL)
        music->score = sfMusic_createFromFile(SCORE_SOUND);
    if (music->gun_shot == NULL)
        music->gun_shot = sfMusic_createFromFile(GUNSHOT_SOUND);
    if (music->kill == NULL)
        music->kill = sfMusic_createFromFile(KILL_SOUND);
}

static void init_bg(sprites_t *sprites)
{
    sprites->bg.index = 0;
    sprites->bg.bg_plain = create_sprite(PLAIN_IMG, NORMAL_SIZE, NORMAL_POS);
    sprites->bg.bg_forest = create_sprite(FOREST_IMG, NORMAL_SIZE, NORMAL_POS);
    sprites->bg.bg_sky = create_sprite(SKY_IMG, NORMAL_SIZE, NORMAL_POS);
    sprites->bg.bg_winter = create_sprite(WINTER_IMG, NORMAL_SIZE, NORMAL_POS);
}

static void color_bird(sfSprite *bird)
{
    int rdm = rand() % 4;

    if (rdm == 0)
        sfSprite_setColor(bird, sfGreen);
    else if (rdm == 1)
        sfSprite_setColor(bird, sfRed);
    else
        sfSprite_setColor(bird, sfWhite);
}

static void create_menu(sprites_t *sprites)
{
    sprites->menu.menu = create_sprite(MENU_LEAVE, NORMAL_SIZE, NORMAL_POS);
    sprites->menu.leave = create_sprite(LEAVE_BUTTON, NORMAL_SIZE, LEAVE_SIZE);
}

void init_sprites(sfWindow *window, char *str_score, sprites_t *sprites)
{
    sprites->bird = malloc(sprites->nb_birds * sizeof(sfSprite *));
    sprites->cursor = create_cursor(CURSOR);
    for (int i = 0; i < sprites->nb_birds; i++) {
        sprites->bird[i] = create_sprite(BIRD, BIRD_SIZE, BIRD_POS);
        color_bird(sprites->bird[i]);
    }
    init_bg(sprites);
    sprites->gun_idle = create_sprite(GUN_IDLE, NORMAL_SIZE, NORMAL_POS);
    sprites->gun_fire = create_sprite(GUN_FIRE, NORMAL_SIZE, NORMAL_POS);
    sprites->font = sfFont_createFromFile(PIXEL_FONT);
    sprites->Text = create_text(sprites, "Score: ", TEXT_SIZE, TEXT_POS);
    sprites->Tscore = create_text(sprites, str_score, TEXT_SIZE, SCORE_POS);
    create_menu(sprites);
    create_sound(&sprites->music);
    sfWindow_setMouseCursor(window, sprites->cursor);
}

void time_update(sfRenderWindow *window, sfEvent *event, sprites_t *sprites)
{
    sfTime time = sfClock_restart(sprites->game_clock.clock);

    sprites->game_clock.delta_time = sfTime_asSeconds(time);
    sprites->game_clock.anim_time += sprites->game_clock.delta_time;
    sprites->game_clock.tuto_time += sprites->game_clock.delta_time;
    while (sfRenderWindow_pollEvent(window, event))
        anaylyse_events(window, event, sprites);
    while (sprites->game_clock.anim_time > 0.1f) {
        move_rect_loop(&sprites->rect);
        for (int i = 0; i < sprites->nb_birds; i++)
            sfSprite_setTextureRect(sprites->bird[i], sprites->rect);
        sprites->game_clock.anim_time -= 0.1f;
    }
}

void init_elements(sprites_t *sprites, char *str_score,
    sfRenderWindow *window, tuto_sprites_t *tuto)
{
    sprites->music.fireclock = sfClock_create();
    sprites->music.is_fire = 0;
    sprites->nb_birds = get_config_info(CONFIG_FILE, CONFIG_TEXT);
    sprites->score = get_config_info(SCORE_FILE, "");
    str_score = my_int_2_str(sprites->score);
    init_sprites((sfWindow *)window, str_score, sprites);
    sprites->game_clock.clock = sfClock_create();
    update_rec(&sprites->rect);
    set_music();
    sfWindow_setMouseCursor((sfWindow *)window, sprites->cursor);
    if (get_config_info(TUTO_FILE, TUTO_TEXT) <= 0)
        set_sprite_model(tuto, window);
    free(str_score);
}
