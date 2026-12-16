/*
** EPITECH PROJECT, 2026
** my_put_nbr
** File description:
** my_put_nbr
*/

#include <unistd.h>

static int my_putchar(char c)
{
    return write(1, &c, 1);
}

int print_sign(long *n)
{
    if (*n >= 0)
        return 0;
    if (my_putchar('-') < 0)
        return -1;
    *n = -*n;
    return 1;
}

int my_put_nbr(long long nb)
{
    long n = nb;
    int count = 0;
    int result = print_sign(&n);

    if (result < 0)
        return -1;
    count += result;
    if (n >= 10) {
        result = my_put_nbr(n / 10);
        if (result < 0)
            return -1;
        count += result;
    }
    result = my_putchar((n % 10) + '0');
    if (result < 0)
        return -1;
    return count + result;
}

int my_put_unsigned_nbr(unsigned long long nb)
{
    unsigned long long n = nb;
    int count = 0;
    int result;

    if (n >= 10) {
        result = my_put_unsigned_nbr(n / 10);
        if (result < 0)
            return -1;
        count += result;
    }
    result = my_putchar((n % 10) + '0');
    if (result < 0)
        return -1;
    return count + result;
}
