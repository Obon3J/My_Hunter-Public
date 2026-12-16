/*
** EPITECH PROJECT, 2026
** my_compute_power_rec.c
** File description:
** recursive function that returns the first argument raised to the power p
*/

#include <unistd.h>

int my_compute_power_rec(int nb, int p)
{
    long long leo;

    if (p == 0){
        return (1);
    }
    if (p < 0){
        return (0);
    }
    leo = (long long)nb * my_compute_power_rec(nb, p - 1);
    p = p - 1;
    if (leo > 2147483647){
        return 0;
    }
    return ((long long)leo);
}
