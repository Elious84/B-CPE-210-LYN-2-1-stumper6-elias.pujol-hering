/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

void write_fridge_data(arg_t *ALL)
{
    int fd;
    char *nb;
    list_t *headcpy;

    if (ALL->head == NULL) {
        return;
    }
    headcpy = ALL->head;
    fd = open(".save", O_RDWR);
    while (headcpy != NULL) {
        nb = int_in_str(headcpy->quantity);
        my_put_in_fd(headcpy->ingredient, fd);
        my_put_in_fd(" = ", fd);
        my_put_in_fd(nb, fd);
        my_put_in_fd("\n", fd);
        headcpy = headcpy->next;
    }
    close(fd);
}

int exit_file(arg_t *ALL)
{
    FILE *fptr;

    fptr = fopen(".save", "w");
    fclose(fptr);
    write_fridge_data(ALL);
    exit(0);
}
