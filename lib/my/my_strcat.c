/*
** EPITECH PROJECT, 2026
** my_strcat
** File description:
** function to concatenates two strings
*/

#include <stdio.h>
#include "my.h"

char *my_strcat(char *dest, char const *src)
{
    int i = 0;
    int lg_dest = my_strlen(dest);

    if (src[0] == '\0'){
        return dest;
    } else {
        while (src[i] != '\0'){
            dest[lg_dest + i] = src[i];
            i++;
        }
        dest[lg_dest + i] = '\0';
    }
    return dest;
}
