/*
** EPITECH PROJECT, 2026
** event_manager
** File description:
** Contains all functions to manage events
*/

#include <stdio.h>
#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Graphics/Sprite.h>
#include <CSFML/Audio.h>
#include <stdint.h>
#include <stddef.h>
#include "../../include/my.h"
#include "../../lib/my/printf.h"
#include "../../include/my_hunter.h"

//close window when [X] is pressed
void close_window(sfRenderWindow *window)
{
    my_printf(EXIT_MESSAGE);
    sfRenderWindow_close(window);
}

void score_sound(int score, music_t *music)
{
    if (score > 9 && score % 10 == 0){
        sfMusic_setVolume(music->score, 100);
        sfMusic_play(music->score);
    }
}

static void play_kill(sfMusic *kill)
{
    if (kill != NULL){
        sfMusic_setVolume(kill, 100);
        sfMusic_play(kill);
    }
}

static void play_gunshot(sfMusic *gunshot,
    sprites_t *sprites)
{
    if (gunshot != NULL) {
        sfMusic_setVolume(gunshot, 30);
        sfMusic_play(gunshot);
    }
    sfClock_restart(sprites->music.fireclock);
    sprites->music.is_fire = 1;
    sprites->game_clock.tuto_time = 0;
}

//print the pos of the mouse every clicks
void manage_mouse_click(sfSprite *sprite, sfMouseButtonEvent *event,
    sfRenderWindow *window, sprites_t *sprites)
{
    sfFloatRect bounds = sfSprite_getGlobalBounds(sprite);
    char *score_value;
    sfVector2f real_pos = sfRenderWindow_mapPixelToCoords(window,
        (sfVector2i){event->position.x, event->position.y}, NULL);

    if (sfFloatRect_contains(&bounds, real_pos)){
        sprites->score += 1;
        score_sound(sprites->score, &sprites->music);
        play_kill(sprites->music.kill);
        score_value = my_int_2_str(sprites->score);
        write_new_value(SCORE_FILE, score_value);
        sfSprite_setPosition(sprite, (sfVector2f){-100, rand() % 1700});
        free(score_value);
    }
}

static void update_index(sprites_t *sprites)
{
    sprites->bg.index++;
    if (sprites->bg.index == 4)
        sprites->bg.index = 0;
}

void quit_game_if_cliked(sprites_t *sprites, sfMouseButtonEvent *event,
    sfRenderWindow *window)
{
    sfFloatRect bounds = sfSprite_getGlobalBounds(sprites->menu.leave);
    sfVector2f real_pos = sfRenderWindow_mapPixelToCoords(window,
        (sfVector2i){event->position.x, event->position.y}, NULL);

    if (sfFloatRect_contains(&bounds, real_pos) &&
        sprites->menu.is_menu_open)
        close_window(window);
}

static void menu_updater(sprites_t *sprites, sfEvent *event,
    sfRenderWindow *window)
{
    if ((event->type == sfEvtKeyPressed &&
            event->key.code == sfKeyEscape) && !sprites->menu.is_menu_open){
        sprites->menu.is_menu_open = 1;
        return;
    }
    if ((event->type == sfEvtKeyPressed &&
            event->key.code == sfKeyEscape) && sprites->menu.is_menu_open){
        sprites->menu.is_menu_open = 0;
        return;
    }
    if (event->type == sfEvtMouseButtonPressed)
        quit_game_if_cliked(sprites, &event->mouseButton, window);
}

//check which type of event is the event
void anaylyse_events(sfRenderWindow *window, sfEvent *event,
    sprites_t *sprites)
{
    menu_updater(sprites, event, window);
    if (event->type == sfEvtClosed)
        close_window(window);
    if (event->type == sfEvtMouseButtonPressed){
        play_gunshot(sprites->music.gun_shot, sprites);
        for (int i = 0; i < sprites->nb_birds; i++)
            manage_mouse_click(sprites->bird[i], &event->mouseButton,
                window, sprites);
    }
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyT)
        update_index(sprites);
}
