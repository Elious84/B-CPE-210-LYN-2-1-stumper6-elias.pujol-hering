/*
** EPITECH PROJECT, 2024
** My_lib
** File description:
** my_int_in_str
*/

#include "my.h"

char *reverse_str(char *str, int start, int end)
{
    char temp;
    int i = end;

    while (start < end) {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
    return str;
}

char *int_in_str(int nb)
{
    char *str = malloc(sizeof(char) * 40);
    int digit = 0;
    int start = 0;
    int end = 0;
    int i = 0;

    for (; nb != 0; i++) {
        digit = nb % 10;
        str[i] = digit + '0';
        nb /= 10;
    }
    str[i] = '\0';
    end = i - 1;
    return reverse_str(str, start, end);
}
