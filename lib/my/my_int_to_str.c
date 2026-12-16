/*
** EPITECH PROJECT, 2026
** my_int_to_str
** File description:
** make an int into a char*
*/

#include <stddef.h>
#include <stdlib.h>

char *my_int_2_str(int nb)
{
    char *buffer = malloc(sizeof(char) * 12);
    int i = 10;

    if (!buffer)
        return NULL;
    buffer[11] = '\0';
    if (nb == 0) {
        buffer[0] = '0';
        buffer[1] = '\0';
        return buffer;
    }
    for (; nb > 0; i--) {
        buffer[i] = (nb % 10) + '0';
        nb /= 10;
    }
    for (int j = 0; i < 11; j++){
        buffer[j] = buffer[i + 1];
        i++;
    }
    return buffer;
}
