/*
** EPITECH PROJECT, 2026
** my_strncat
** File description:
** function to concatenate n characters of the src
** string at the end of the dest string
*/

#include <stdio.h>
#include "my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int i = 0;
    int lg_dest = my_strlen(dest);

    if (src[0] == '\0'){
        return dest;
    } else {
        while (src[i] != '\0' && i != nb){
            dest[lg_dest + i] = src[i];
            i++;
        }
        dest[lg_dest + i] = '\0';
    }
    return dest;
}
