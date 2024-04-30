/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

static int find_nbr(char const *str)
{
    int nbr = 0;
    int i = 0;

    for (; str[i] != '='; i++);
    i++;
    nbr = atoi(str + i);
    return nbr;
}

list_t *get_nodes(char *str, int nb)
{
    list_t *newnode = malloc(sizeof(list_t));

    newnode->ingredient = str;
    newnode->quantity = nb;
    return newnode;
}

void put_lists(arg_t *ALL, char **tab, int tab_nb)
{
    list_t *tmp = malloc(sizeof(list_t *));
    int nb = 0;

    for (int i = 0; tab[i]; i++) {
        nb = find_nbr(tab[tab_nb]);
        tab_nb--;
        tmp = get_nodes(ALL->ingredient[i], nb);
        tmp->next = ALL->head;
        ALL->head = tmp;
    }
}

void initialize_save(arg_t *ALL, char **tab)
{
    char *str;
    int tab_nb = 0;

    for (; tab[tab_nb]; tab_nb++);
    tab_nb--;
    if (tab == NULL) {
        printf("tab is null\n");
    }
    str = "cheese ham pepper olive pasta onion dough tomato";
    ALL->ingredient = my_str_to_word_array(str);
    put_lists(ALL, tab, tab_nb);
}
