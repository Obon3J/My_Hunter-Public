/*
** EPITECH PROJECT, 2026
** my_compute_square_root
** File description:
** function that returns the square root of the number given as argument
*/

#include <unistd.h>

int my_compute_square_root(int nb)
{
    int temp = 0;
    int sqrt = nb / 2;
    float test;

    if (nb < 0)
        return (0);
    if (nb == 0 || nb == 1)
        return (nb);
    while (sqrt != temp) {
        temp = sqrt;
        test = (nb / temp + temp) / 2;
        sqrt = (nb / temp + temp) / 2;
        if (sqrt != test) {
            return (0);
        }
    }
    if (sqrt * sqrt == nb){
        return (sqrt);
    }
    return (0);
}
