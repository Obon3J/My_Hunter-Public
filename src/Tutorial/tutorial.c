/*
** EPITECH PROJECT, 2026
** tutorial.c
** File description:
** Contains all functions linked to the tutorial phase of the game
*/

#include <stdio.h>
#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Audio.h>
#include <CSFML/Graphics/Sprite.h>
#include <stdint.h>
#include <unistd.h>
#include <stddef.h>
#include "../../include/my.h"
#include "../../include/my_hunter.h"

void set_sprite_model(tuto_sprites_t *tuto, sfRenderWindow *window)
{
    tuto->info = create_sprite(TUTO_FRAME, NORMAL_SIZE, NORMAL_POS);
    tuto->window = window;
}

void play_tuto(tuto_sprites_t *tuto, sfRenderWindow *window, sfEvent *event)
{
    if (tuto->info == NULL)
        return;
    sfRenderWindow_drawSprite(window, tuto->info, NULL);
    if (event->type == sfEvtMouseButtonPressed){
        sfSprite_destroy(tuto->info);
        tuto->info = NULL;
        write_new_value(TUTO_FILE, TUTO_TEXT);
    }
}

int play_tutorial_checker(sfRenderWindow *window, tuto_sprites_t *tuto
    , sfEvent *event)
{
    int nb = get_config_info(TUTO_FILE, TUTO_TEXT);

    if (nb <= 0){
        play_tuto(tuto, window, event);
    } else
        return 0;
    return 0;
}
