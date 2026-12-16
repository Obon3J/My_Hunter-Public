/*
** EPITECH PROJECT, 2026
** print_float
** File description:
** float priting
*/

#include <stdio.h>
#include "my.h"

int calculate_decimal(int number, int decimal, double nb)
{
    double temp = nb - number;

    if (temp < 0)
        temp = -temp;
    decimal = (temp * 1000000) + 0.5;
    return decimal;
}

void print_decimal(int decimal)
{
    int temp = decimal;
    int i = 0;

    my_putchar('.');
    if (decimal == 0){
        while (i < 6){
            my_putchar('0');
            i++;
        }
        return;
    }
    while (temp > 0 && temp < 1000000){
        temp /= 10;
        i++;
    }
    while (i < 6){
        my_putchar('0');
        i++;
    }
    my_put_nbr(decimal);
}

void print_inf(int nb, char letter)
{
    if (letter == 'f'){
        if (nb > 0)
            my_putstr("inf");
        if (nb < 0)
            my_putstr("-inf");
    }
    if (letter == 'F'){
        if (nb > 0)
            my_putstr("INf");
        if (nb < 0)
            my_putstr("-INF");
    }
}

void print_nan(char letter)
{
    if (letter == 'f')
        my_putstr("nan");
    else
        my_putstr("NAN");
    return;
}

int print_float(double nb, char letter)
{
    int number = nb;
    int decimal = calculate_decimal(number, 0, nb);

    if (nb != nb && (letter == 'f' || letter == 'F')){
        print_nan(letter);
        return 0;
    }
    if (nb * 2 == nb && (letter == 'f' || letter == 'F')){
        print_inf(nb, letter);
        return 0;
    }
    if (decimal >= 1000000) {
        number++;
        decimal = 0;
    }
    if (nb < 0 && number == 0)
        my_putchar('-');
    my_put_nbr(number);
    print_decimal(decimal);
    return 0;
}
