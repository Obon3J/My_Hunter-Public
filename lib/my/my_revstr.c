/*
** EPITECH PROJECT, 2026
** my_revstr
** File description:
** function that reverses a string
*/

#include <unistd.h>
#include <stdio.h>
#include "my.h"

char *my_revstr(char *str)
{
    int len = my_strlen(str);
    int range = len / 2;
    int i = 0;
    char temp;

    len -= 1;
    while (i < range) {
        temp = str[i];
        str[i] = str[len - i];
        str[len - i] = temp;
        i++;
    }
    return (str);
}
