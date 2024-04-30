/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-settingup-ethan.lesobre
** File description:
** my_str_to_arr
*/

#include "my.h"

char **my_str_to_arr(char const *str, char *sep)
{
    char **tab = NULL;
    char *copy = NULL;
    char *token = NULL;
    int count = 0;

    if (str == NULL || sep == NULL)
        return NULL;
    copy = strdup(str);
    token = strtok(copy, sep);
    while (token) {
        tab = realloc(tab, (count + 2) * sizeof(char *));
        tab[count] = strdup(token);
        count++;
        token = strtok(NULL, sep);
    }
    tab[count] = NULL;
    free(copy);
    return tab;
}
