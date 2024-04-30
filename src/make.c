/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper6-elias.pujol-hering
** File description:
** make.c
*/

#include "my.h"

int print_error(list_t *headcpy, int ing, int p)
{
    if (ing <= 0 && p == 1) {
        fprintf(stderr, "\'make pizza\': not enough %s\n", headcpy->ingredient);
        return 84;
    }
    if (ing <= 0 && p == 2) {
        fprintf(stderr, "\'make pasta\': not enough %s\n", headcpy->ingredient);
        return 84;
    }
    return 0;
}

int test_ingrediant(int *tab, arg_t *ALL, int p)
{
    int ing = 0;
    int ingrediant = 0;
    list_t *headcpy = NULL;

    if (ALL->head == NULL)
        return 84;
    headcpy = ALL->head;
    while (headcpy != NULL) {
        ing = headcpy->quantity;
        ing -= tab[ingrediant];
        if (print_error(headcpy, ing, p) != 0)
            return 84;
        ing = 0;
        headcpy = headcpy->next;
    }
    return 0;
}

static int *pizza(int *tab_pizza)
{
    tab_pizza = malloc(sizeof(int) * 9);
    tab_pizza[0] = 5;
    tab_pizza[1] = 1;
    tab_pizza[2] = 3;
    tab_pizza[3] = 0;
    tab_pizza[4] = 8;
    tab_pizza[5] = 8;
    tab_pizza[6] = 4;
    tab_pizza[7] = 3;
    return tab_pizza;
}

int my_pizza(arg_t *ALL)
{
    list_t *headcpy = NULL;
    int ingrediant = 0;
    int *tab_pizza = malloc(sizeof(int) * 50);

    tab_pizza = pizza(tab_pizza);
    if (test_ingrediant(tab_pizza, ALL, 1) == 84)
        return 84;
    if (ALL->head == NULL) {
        return 84;
    }
    headcpy = ALL->head;
    while (headcpy != NULL) {
        headcpy->quantity -= tab_pizza[ingrediant];
        ingrediant++;
        headcpy = headcpy->next;
    }
    free(tab_pizza);
    return 0;
}

static int *pasta(int *tab_pasta)
{
    tab_pasta = malloc(sizeof(int) * 9);
    tab_pasta[0] = 5;
    tab_pasta[1] = 0;
    tab_pasta[2] = 0;
    tab_pasta[3] = 2;
    tab_pasta[4] = 6;
    tab_pasta[5] = 0;
    tab_pasta[6] = 4;
    tab_pasta[7] = 3;
    return tab_pasta;
}

int my_pasta(arg_t *ALL)
{
    list_t *headcpy = NULL;
    int ingrediant = 0;
    int *tab_pasta = malloc(sizeof(int) * 50);

    tab_pasta = pasta(tab_pasta);
    if (test_ingrediant(tab_pasta, ALL, 2) == 84)
        return 84;
    if (ALL->head == NULL) {
        return 84;
    }
    headcpy = ALL->head;
    while (headcpy != NULL) {
        headcpy->quantity -= tab_pasta[ingrediant];
        ingrediant++;
        headcpy = headcpy->next;
    }
    free(tab_pasta);
    return 0;
}

int make(arg_t *ALL, char **tab)
{
    if (my_strcomp(tab[1], "pizza") == 0) {
        return my_pizza(ALL);
    }
    if (my_strcomp(tab[1], "pasta") == 0) {
        return my_pasta(ALL);
    }
    fprintf(stderr, "\'%s\': meal unknown\n", tab[1]);
    return 0;
}
