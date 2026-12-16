/*
** EPITECH PROJECT, 2026
** my_strlowcase
** File description:
** function to puts every letter in lowercase
*/

#include <stdio.h>
#include "my.h"

char *my_strlowcase(char *str)
{
    int i = 0;

    while (str[i] != '\0'){
        if (str[i] >= 'A' && str[i] <= 'Z'){
            str[i] += 'a' - 'A';
        }
        i++;
    }
    return str;
}
