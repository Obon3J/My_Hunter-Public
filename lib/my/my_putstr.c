/*
** EPITECH PROJECT, 2026
** my_putstr
** File description:
** Displays one_by_one, the characters of a string
*/

#include <unistd.h>
#include "my.h"

int my_putstr(char const *str)
{
    int i = 0;

    for (; *str != '\0'; ++str){
        i++;
        my_putchar(*str);
    }
    return i;
}
