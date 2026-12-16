/*
** EPITECH PROJECT, 2026
** my_str_to_word_array
** File description:
** function to split a string into words
*/

#include <stdlib.h>
#include "../../include/my.h"

static int alphanum(char c)
{
    if ((c >= 'a' && c <= 'z') ||
        (c >= 'A' && c <= 'Z') ||
        (c >= '0' && c <= '9')) {
        return (1);
    }
    return (0);
}

static int count_word(char const *str)
{
    int i = 0;
    int count = 0;

    if (alphanum(str[i])) {
        count++;
    }
    while (str[i] != '\0') {
        if (!alphanum(str[i]) && alphanum(str[i + 1])) {
            count++;
        }
        i++;
    }
    return count;
}

static void create_sized_array(int word, char const *str, char **tab)
{
    int y = 0;
    int wlength = 0;

    for (int x = 0; x < word; x++) {
        while (!alphanum(str[y])) {
            y++;
        }
        while (alphanum(str[y])) {
            wlength++;
            y++;
        }
        if (wlength > 0) {
            tab[x] = malloc(sizeof(char) * (wlength + 1));
            wlength = 0;
        }
    }
    tab[word] = NULL;
}

static void fill_word_array(int word, char const *str, char **word_array)
{
    int y = 0;
    int i = 0;

    for (int x = 0; x < word; x++) {
        while (!alphanum(str[i])) {
            i++;
        }
        while (alphanum(str[i]) == 1) {
            word_array[x][y] = str[i];
            i++;
            y++;
        }
        if (y > 0) {
            word_array[x][y] = '\0';
        }
        if (str[i] == '\0') {
            return;
        }
        y = 0;
    }
}

char **my_str_to_word_array(char const *str)
{
    char **word_array = NULL;
    int word = 0;

    if (str == NULL) {
        return word_array;
    }
    word = count_word(str);
    word_array = malloc(sizeof(char*) * (word + 1));
    create_sized_array(word, str, word_array);
    fill_word_array(word, str, word_array);
    return word_array;
}
