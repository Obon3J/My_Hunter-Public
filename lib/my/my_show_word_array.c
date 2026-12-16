/*
** EPITECH PROJECT, 2026
** my_show_word_array
** File description:
** function that displaus the content of an array of words
*/

#include <stdio.h>
#include <unistd.h>
#include "my.h"

int my_show_word_array(char *const *tab)
{
    int i = 0;

    while (tab[i] != NULL){
        my_putstr(tab[i]);
        my_putchar('\n');
        i++;
    }
    return 0;
}
