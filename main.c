/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/

#include "src/my.h"

void print_list(arg_t *all)
{
    list_t *headcpy;

    if (all->head == NULL)
        return;
    headcpy = all->head;
    while (headcpy != NULL) {
        printf("%c:%d\n", headcpy->lettre, headcpy->oc);
        headcpy = headcpy->next;
    }
    return;
}

void condition(arg_t all)
{
    if (all.r == 1 && all.t == 0)
        my_tir_r(&all);
    if (all.r == 1 && all.t == 1)
        my_tir_rt(&all);
    if (all.r == 0 && all.t == 1)
        my_tir_t(&all);
    if (all.r == 0 && all.t == 0)
        print_list(&all);
}

int main(int ac, char **av)
{
    arg_t all;

    all.head = NULL;
    all.first_str = NULL;
    all.second_str = NULL;
    if (ac > 4) {
        return 84;
    }
    parsing(ac, av, &all);
    add_oc(&all);
    all.head = reverse_list(&all);
    condition(all);
    return 0;
}
