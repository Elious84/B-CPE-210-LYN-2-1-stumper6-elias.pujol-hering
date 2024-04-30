/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper6-elias.pujol-hering
** File description:
** initialize_save.c
*/

#include "my.h"

list_t *get_nodes(char *str, int nb)
{
    list_t *newnode = malloc(sizeof(list_t));

    newnode->ingredient = str;
    newnode->quantity = nb;
    return newnode;
}

void put_lists(arg_t *ALL, char **tab)
{
    list_t *tmp = malloc(sizeof(list_t *));
    int nb = 0;

    for (int i = 0; tab[i]; i++) {
        nb = my_getnbr(tab[i]);
        tmp = get_nodes(ALL->ingredient[i], nb);
        tmp->next = ALL->head;
        ALL->head = tmp;
    }
}

void initialize_save(arg_t *ALL, char **tab)
{
    char *str;

    if (tab == NULL) {
        printf("tab is null\n");
    }
    str = "cheese ham pepper olive pasta onion dough tomato";
    ALL->ingredient = my_str_to_word_array(str);
    put_lists(ALL, tab);
}
