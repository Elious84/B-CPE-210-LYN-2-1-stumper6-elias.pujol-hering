/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

int disp(arg_t *ALL)
{
    list_t *headcpy = NULL;

    if (ALL->head == NULL)
        return 84;
    headcpy = ALL->head;
    while (headcpy != NULL) {
        printf("%s = %i\n", headcpy->ingredient, headcpy->quantity);
        headcpy = headcpy->next;
    }
    return 0;
}
