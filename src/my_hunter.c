/*
** EPITECH PROJECT, 2026
** my_hunter
** File description:
** my_hunter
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

void change_background(sfRenderWindow *window, sprites_t *sprites)
{
    if (sprites->bg.index == 0)
        sfRenderWindow_drawSprite(window, sprites->bg.bg_forest, NULL);
    if (sprites->bg.index == 1)
        sfRenderWindow_drawSprite(window, sprites->bg.bg_plain, NULL);
    if (sprites->bg.index == 2)
        sfRenderWindow_drawSprite(window, sprites->bg.bg_sky, NULL);
    if (sprites->bg.index == 3)
        sfRenderWindow_drawSprite(window, sprites->bg.bg_winter, NULL);
}

void show_menu(sfRenderWindow *window, sprites_t *sprites)
{
    if (sprites->menu.is_menu_open == 1){
        sfRenderWindow_drawSprite(window, sprites->menu.menu, NULL);
        sfRenderWindow_drawSprite(window, sprites->menu.leave, NULL);
    }
}

void render_window(sprites_t *sprites, sfRenderWindow *window, char *str_score)
{
    if (sprites->music.is_fire == 1 &&
        sfTime_asSeconds(sfClock_getElapsedTime(sprites->music.fireclock))
        >= 0.05f)
        sprites->music.is_fire = 0;
    str_score = my_int_2_str(sprites->score);
    sfRenderWindow_setFramerateLimit(window, 30);
    sfText_setString(sprites->Tscore, str_score);
    sfRenderWindow_clear(window, sfBlack);
    change_background(window, sprites);
    for (int i = 0; i < sprites->nb_birds; i++)
        sfRenderWindow_drawSprite(window, sprites->bird[i], NULL);
    if (sprites->music.is_fire == 0)
        sfRenderWindow_drawSprite(window, sprites->gun_idle, NULL);
    else
        sfRenderWindow_drawSprite(window, sprites->gun_fire, NULL);
    sfRenderWindow_drawText(window, sprites->Text, NULL);
    sfRenderWindow_drawText(window, sprites->Tscore, NULL);
    show_menu(window, sprites);
    free(str_score);
}

//fairz macros
int main(int argc, char **argv)
{
    sfEvent event = {0};
    sprites_t sprites = {0};
    char *str_score = "";
    tuto_sprites_t tuto;
    sfRenderWindow *window = sfRenderWindow_create(WINDOW_SIZE, WINDOW_NAME,
        WINDOW_PARAM, WINDOW_STATE, NULL);

    check_argv(argc, argv, window);
    init_elements(&sprites, str_score, window, &tuto);
    while (sfRenderWindow_isOpen(window)) {
        time_update(window, &event, &sprites);
        for (int i = 0; i < sprites.nb_birds; i++)
            anim_bird(sprites.bird[i], BIRD_GOAL, BIRD_SPEED,
                sprites.game_clock.delta_time);
        render_window(&sprites, window, str_score);
        play_tutorial_checker(window, &tuto, &event);
        sfRenderWindow_display(window);
    }
    destroy_manager(window, &sprites, &tuto);
    return 0;
}
