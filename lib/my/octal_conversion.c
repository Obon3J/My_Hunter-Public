/*
** EPITECH PROJECT, 2026
** octal_conversion
** File description:
** for %o flag
*/

#include "my.h"

int octal(int decimal)
{
    int octalNumber = 0;
    int place = 1;
    int temp = decimal;

    while (temp != 0) {
        octalNumber += (temp % 8) * place;
        temp /= 8;
        place *= 10;
    }
    return octalNumber;
}
