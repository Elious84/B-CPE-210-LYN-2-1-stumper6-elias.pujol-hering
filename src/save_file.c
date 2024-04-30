/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

int save_file(arg_t *ALL)
{
    int fd;
    char *data = NULL;
    char **tab;

    fd = open(".save", O_RDWR);
    if (fd == -1) {
        initialize(ALL);
        return 0;
    }
    read(fd, data, 200);
    tab = my_str_to_word_array(data);
    initialize_save(ALL, tab);
    return 0;
}
