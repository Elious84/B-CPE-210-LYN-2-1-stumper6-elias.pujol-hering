/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

char **parser_save(char **tab)
{
    return NULL;
}

list_t *get_nodes(char *str)
{
    list_t *newnode = malloc(sizeof(list_t));

    newnode->ingredient = str;
    newnode->quantity = 50;
    return newnode;
}

void put_lists(arg_t *ALL, char **tab)
{
    list_t *tmp = malloc(sizeof(list_t *));

    for (int i = 0; tab[i]; i++) {
        tmp = get_nodes(tab[i]);
        tmp->next = ALL->head;
        ALL->head = tmp;
    }
}

void initialize_save(arg_t *ALL, char **tab)
{
    int fd;
    char *str;
    char **value = parser_save();
    
    str = "cheese ham pepper olive pasta onion dough tomato";
    ALL->ingredient = my_str_to_word_array(str);
    put_lists(ALL, ALL->ingredient);
    return 0;
}
