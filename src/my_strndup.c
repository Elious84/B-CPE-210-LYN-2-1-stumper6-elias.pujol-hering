/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-settingup-ethan.lesobre
** File description:
** my_strndup
*/

#include "my.h"

char *my_strndup(char *str, int n)
{
    char *new_str = malloc(sizeof(char) * n + 1);

    my_strncpy(new_str, str, n);
    return new_str;
}
