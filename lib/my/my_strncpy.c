/*
** EPITECH PROJECT, 2026
** my_strncpy
** File description:
** function that copies n characters from a string into another
*/

#include <unistd.h>
#include "my.h"

char *my_strncpy(char *dest, char const *src, int n)
{
    int i = 0;

    while (src[i] != '\0' && i != n){
        dest[i] = src[i];
        i++;
    }
    if (n > my_strlen(src)){
        dest[my_strlen(src)] = '\0';
    }
    return dest;
}
