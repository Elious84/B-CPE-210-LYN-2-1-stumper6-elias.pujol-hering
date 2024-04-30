/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-settingup-ethan.lesobre
** File description:
** my_strncpy
*/

#include "my.h"

char *my_strncpy(char *dest, char const *src, int n)
{
    int i = 0;

    for (; i < n; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';
    return dest;
}
