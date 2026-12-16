/*
** EPITECH PROJECT, 2026
** get_config
** File description:
** get info from config file
*/

#include "../../include/my_hunter.h"
#include "../../include/my.h"
#include <stdio.h>
#include <string.h>

static int find_key(char *buffer, char *key)
{
    int j = 0;

    for (int i = 0; buffer[i] != '\0'; i++) {
        j = 0;
        while (key[j] != '\0' && buffer[i + j] == key[j]) {
            j++;
        }
        if (key[j] == '\0')
            return i + j;
    }
    return -1;
}

///////////////////////////////
/////.CONFIG FILE MANAGER/////
/////////////////////////////
int get_config_info(char *path, char *key)
{
    FILE *file = fopen(path, "r");
    char buffer[100];
    int pos;
    size_t size;
    int nb = 0;

    if (file == NULL)
        return nb;
    memset(buffer, 0, sizeof(buffer));
    size = fread(buffer, 1, 99, file);
    fclose(file);
    if (size <= 0)
        return nb;
    pos = find_key(buffer, key);
    if (pos == -1)
        return nb;
    nb = my_getnbr(&buffer[pos]);
    return nb;
}
