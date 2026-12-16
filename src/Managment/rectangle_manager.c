/*
** EPITECH PROJECT, 2026
** rectangle_manager.c
** File description:
** Contains all functions to manage the movement of the rectangle.
*/

#include <stdio.h>
#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Graphics/Sprite.h>
#include <stdint.h>
#include <stddef.h>
#include "../../include/my.h"
#include "../../include/my_hunter.h"

void move_rect_loop(sfIntRect *rect)
{
    rect->position.x += RECT_BASE;
    if (rect->position.x >= RECT_MAX)
        rect->position.x = ZERO;
}

void update_rec(sfIntRect *rect)
{
    rect->position.x = 0;
    rect->position.y = 0;
    rect->size.x = RECT_BASE;
    rect->size.y = RECT_BASE;
}
