/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday11-elias.pujol-hering
** File description:
** my_rev_list.c
*/

#include "my.h"

list_t *reverse_list(arg_t *all)
{
    list_t *element;
    list_t *list;
    list_t *case_next;

    list = all->head;
    element = 0;
    while (list != NULL) {
        case_next = list->next;
        list->next = element;
        element = list;
        list = case_next;
    }
    list = element;
    return (list);
}
