/*
** EPITECH PROJECT, 2023
** delivery
** File description:
** my_getnbr.c
*/

#include "my.h"

int my_getnbr(char const *str)
{
    int i = 0;
    int nb = 0;
    int sign = 1;

    while (str[i] == '-' || str[i] == '+') {
        if (str[i] == '-')
            sign *= -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9'){
        nb = nb * 10 + (str[i] - '0');
        i++;
    }
    return nb * sign;
}
