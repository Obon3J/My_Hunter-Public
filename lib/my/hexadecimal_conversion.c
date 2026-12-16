/*
** EPITECH PROJECT, 2026
** hexadecimal
** File description:
** go from base 10 to base 16
*/

#include <stdlib.h>
#include <stdint.h>
#include "my.h"

int hexa_conv_min(uintptr_t n)
{
    char arr[] = "0123456789abcdef";
    char final[17];
    uintptr_t remainder = n;
    uintptr_t quotient = n;
    int i = 0;

    if (n == 0){
        my_putchar('0');
        return 1;
    }
    while (quotient != 0){
        remainder = quotient % 16;
        quotient = quotient / 16;
        final[i] = arr[remainder];
        i++;
    }
    final[i] = '\0';
    my_revstr(final);
    return my_putstr(final);
}

int hexa_conv_maj(uintptr_t n)
{
    char arr[] = "0123456789ABCDEF";
    char final[17];
    uintptr_t remainder = n;
    uintptr_t quotient = n;
    int i = 0;

    if (n == 0){
        my_putchar('0');
        return 1;
    }
    while (quotient != 0){
        remainder = quotient % 16;
        quotient = quotient / 16;
        final[i] = arr[remainder];
        i++;
    }
    final[i] = '\0';
    my_revstr(final);
    return my_putstr(final);
}
