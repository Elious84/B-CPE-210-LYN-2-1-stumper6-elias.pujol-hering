/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

list_t *get_node(char *str)
{
    list_t *newnode = malloc(sizeof(list_t));

    newnode->ingredient = str;
    newnode->quantity = 50;
    return newnode;
}

void put_list(arg_t *ALL, char **tab)
{
    list_t *tmp = malloc(sizeof(list_t *));

    for (int i = 0; tab[i]; i++) {
        tmp = get_node(tab[i]);
        tmp->next = ALL->head;
        ALL->head = tmp;
    }
}

void initialize(arg_t *ALL)
{
    char *str;

    str = "cheese ham pepper olive pasta onion dough tomato";
    ALL->ingredient = my_str_to_word_array(str);
    put_list(ALL, ALL->ingredient);
}
