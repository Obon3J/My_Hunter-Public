/*
** EPITECH PROJECT, 2026
** my_swap
** File description:
** a function thats swaps the content of two integers
** whose adresses are given as parameters
*/

#include <unistd.h>

void my_swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}
