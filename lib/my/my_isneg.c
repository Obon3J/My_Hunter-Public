/*
** EPITECH PROJECT, 2026
** my_isneg
** File description:
** displays either N if the integer < 0 P if > 0 or null
*/

#include <unistd.h>
#include "my.h"

int my_isneg(int n)
{
    if (n >= 0) {
        my_putchar('P');
    } else {
        my_putchar('N');
    }
    my_putchar('\n');
    return (0);
}
