/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-settingup-ethan.lesobre
** File description:
** my_str_to_arr
*/

#include "my.h"

int get_word_len(char *str, char sep)
{
    int i = 0;

    for (; str[i] && str[i] != sep; i++);
    return i;
}

int get_nb_word(char *str, char sep)
{
    int nb_word = 0;

    for (int i = 0; str[i]; i++)
        if (str[i] != sep) {
            nb_word++;
            i += get_word_len(str + i, sep);
        }
    return nb_word;
}

char **my_str_to_arr(char *str, char sep)
{
    int word_idx = 0;
    int word_len = 0;
    char **tab = NULL;

    if (!str || !sep)
        return NULL;
    tab = malloc(sizeof(char *) * (get_nb_word(str, sep) + 1));
    for (int i = 0; str[i]; i++)
        if (str[i] != sep) {
            word_len = get_word_len(str + i, sep);
            tab[word_idx] = my_strndup(str + i, word_len);
            tab[word_idx][word_len] = '\0';
            i += word_len;
            word_idx++;
        }
    tab[word_idx] = NULL;
    return tab;
}
