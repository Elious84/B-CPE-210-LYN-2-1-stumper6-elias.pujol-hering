/*
** EPITECH PROJECT, 2024
** B-CPE-210-LYN-2-1-stumper3-elias.pujol-hering
** File description:
** main
*/
#include "src/my.h"

int parsing(arg_t *ALL, char **tab)
{
    int i = 0;

    for (; tab[i]; i++);
    if (my_strcomp(tab[0], "addToFridge") == 0 && i == 3)
        return add(ALL, tab);
    if (my_strcomp(tab[0], "disp") == 0 && i == 2) {
        if (my_strcomp(tab[1], "fridge") == 0) {
            return disp(ALL);
        }
    }
    if (my_strcomp(tab[0], "make") == 0 && i == 2) {
        return make(ALL, tab);
    }
    if (my_strcomp(tab[0], "exit") == 0 && i == 1) {
        return exit_file(ALL);
    }
    printf("\'%s\': Invalid Operation\n", ALL->str);
    return 0;
}

int main(void)
{
    arg_t *ALL;
    ALL = malloc(sizeof(arg_t));
    char **tab;
    size_t size;
    ssize_t intput;

    ALL->head = NULL;
    save_file(ALL);
    while (1) {
        intput = getline(&ALL->str, &size, stdin);
        if (intput == -1) {
            return exit_file(ALL);
            break;
        }
        if (intput > 0 && ALL->str[intput - 1] == '\n')
            ALL->str[intput - 1] = '\0';
        tab = my_str_to_word_array(ALL->str);
        parsing(ALL, tab);
    }
    free(ALL);
    return 0;
}
