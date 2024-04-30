/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

void my_put_in_fd(char *str, int fd)
{
    for (int i = 0; str[i] != '\0'; i++) {
        write(fd, &str[i], 1);
    }
}
