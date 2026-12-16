/*
** EPITECH PROJECT, 2026
** my_is_prime
** File description:
** function that returns 1 if the number is prime and 0 if not
*/

int my_is_prime(int nb)
{
    for (int i = 2; i < nb && i < 46340; i++){
        if (nb % i == 0 && i != nb){
            return 0;
        }
    }
    return 1;
}
