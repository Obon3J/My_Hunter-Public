/*
** EPITECH PROJECT, 2026
** create_elements.c
** File description:
** Contains all functions to create elements
*/

#include <stdio.h>
#include <CSFML/Config.h>
#include <CSFML/Graphics.h>
#include <CSFML/Graphics/Sprite.h>
#include <CSFML/Window.h>
#include <stdint.h>
#include <stddef.h>
#include "../../include/ar.h"
#include "../../include/my_hunter.h"

//create a sprite
sfSprite *create_sprite(char *path, sfVector2f *scale, sfVector2f *pos)
{
    sfTexture *texture = sfTexture_createFromFile(path, NULL);
    sfSprite *sprite;

    if (texture == NULL)
        return NULL;
    sprite = sfSprite_create(texture);
    sfSprite_setTexture(sprite, texture, NULL);
    sfSprite_setScale(sprite, *scale);
    sfSprite_setPosition(sprite, *pos);
    return sprite;
}

//create text
sfText *create_text(sprites_t *sprites, char *content, int size,
    sfVector2f *position)
{
    sfText *text;

    text = sfText_create(sprites->font);
    sfText_setString(text, content);
    sfText_setFont(text, sprites->font);
    sfText_setCharacterSize(text, size);
    sfText_setPosition(text, *position);
    sfText_setOutlineThickness(text, 10.0f);
    sfText_setOutlineColor(text, sfBlack);
    return text;
}

sfCursor *create_cursor(char *path)
{
    sfImage *cursor_icon = sfImage_createFromFile(path);
    sfVector2u size = sfImage_getSize(cursor_icon);
    const uint8_t *pixels = sfImage_getPixelsPtr(cursor_icon);
    sfCursor *cursor = sfCursor_createFromPixels(pixels, size, CURSOR_HOTSPOT);

    sfImage_destroy(cursor_icon);
    return cursor;
}
