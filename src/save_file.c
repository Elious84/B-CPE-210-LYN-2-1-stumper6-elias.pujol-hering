/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "my.h"

int save_file(arg_t *ALL)
{
    struct stat sb;
    int fd;
    char *data;
    char **tab;

    stat(".save", &sb);
    fd = open(".save", O_RDWR);
    if (fd == -1) {
        initialize(ALL);
        return 0;
    }
    data = malloc(sizeof(char) * sb.st_size);
    read(fd, data, sb.st_size);
    tab = my_str_to_arr(data, '\n');
    initialize_save(ALL, tab);
    free(tab);
    free(data);
    return 0;
}
