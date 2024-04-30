/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-organized-ethan.lesobre [WSL: Ubuntu]
** File description:
** my_strcomp
*/

#include "my.h"

int my_strcomp(char *str, char *comp)
{
    int i = 0;

    if (my_strlen(str) != my_strlen(comp)) {
        return 1;
    }
    for (; str[i]; i++) {
        if (str[i] != comp[i]) {
            return 1;
        }
    }
    return 0;
}
