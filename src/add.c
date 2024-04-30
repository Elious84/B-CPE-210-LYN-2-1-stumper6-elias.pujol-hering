/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

void added(arg_t *ALL, char *name, int nb)
{
    list_t *headcpy = NULL;

    if (ALL->head == NULL)
        return;
    headcpy = ALL->head;
    while (headcpy != NULL) {
        if (my_strcomp(name, headcpy->ingredient) == 0) {
            headcpy->quantity += nb;
        }
        headcpy = headcpy->next;
    }
}

int check_name(arg_t *ALL, char *name)
{
    int nb = 0;

    for (int i = 0; ALL->ingredient[i]; i++) {
        if (my_strcomp(name, ALL->ingredient[i]) == 0) {
            nb += 1;
        }
    }
    if (nb == 1) {
        return 0;
    } else {
        return 1;
    }
}

int add(arg_t *ALL, char **tab)
{
    int nb = 0;

    nb = my_atoi(tab[2]);
    if (nb == 1) {
        fprintf(stderr, "%s: Not a Number\n", tab[2]);
        return 84;
    }
    if (check_name(ALL, tab[1]) == 1) {
        fprintf(stderr, "\'%s\': Invalid operation\n", ALL->str);
        return 84;
    }
    added(ALL, tab[1], nb);
    return 0;
}
