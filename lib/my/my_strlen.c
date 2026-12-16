/*
** EPITECH PROJECT, 2026
** my_strlen
** File description:
** Counts and return the number of characters
** found in a string passed as a parameter.
*/

#include <unistd.h>

int my_strlen(char const *str)
{
    int i = 0;

    for (; *str != '\0'; ++str){
        i = i + 1;
    }
    return (i);
}
