/*
** EPITECH PROJECT, 2024
** B-PSU-200-LYN-2-1-minishell1-elias.pujol-hering
** File description:
** my_strcmp_am
*/

#include "my.h"

int my_strcmp_am(char *s1, char *s2)
{
    int lettre = 0;
    int nbr = my_strlen(s1);

    for (int i = 0; s1[i] != '\0'; i++) {
        if (s1[i] == s2[i] && s2[nbr] == s1[i]) {
            lettre++;
        }
    }
    if (lettre == nbr) {
        return 1;
    } else {
        return 0;
    }
}
