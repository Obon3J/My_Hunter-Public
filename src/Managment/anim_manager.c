/*
** EPITECH PROJECT, 2026
** anim_manager.c
** File description:
** Used for animation linked to the sprite
*/

#include <stdio.h>
#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Graphics/Sprite.h>
#include <stdint.h>
#include <stddef.h>
#include "../../include/my.h"
#include "../../include/my_hunter.h"

void anim_bird(sfSprite *sprite, sfVector2f *goal, float speed, float multi)
{
    sfVector2f pos = sfSprite_getPosition(sprite);

    pos.x += speed * multi;
    if (pos.x > goal->x){
        pos.x = POS_X_BIRD;
        pos.y = POS_Y_BIRD;
    }
    sfSprite_setPosition(sprite, pos);
}
