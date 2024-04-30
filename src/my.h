/*
** EPITECH PROJECT, 2023
** delivery
** File description:
** my
*/

#ifndef MY_H_
    #define MY_H_
    #include <stdarg.h>
    #include <dirent.h>
    #include <sys/stat.h>
    #include <time.h>
    #include <stdbool.h>
    #include <stdio.h>
    #include <stdarg.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <pwd.h>
    #include <grp.h>
    #include <errno.h>
    #include <string.h>
    #include <sys/types.h>
    #include <fcntl.h>

typedef struct list_s {
    char lettre;
    int oc;
    struct list_s *next;
}list_t;

typedef struct arg_s {
    list_t *head;
    char *first_str;
    char *second_str;
    int r;
    int t;
    bool t_s;
} arg_t;

int my_atoi(const char *str);
char **my_str_to_word_array(char const *str);
int my_strcmp_am(char *s1, char *s2);
int my_strcomp(char *str, char *comp);
int my_strlen(char const *str);
char *my_strcat(char *dest, const char *src);
int my_getnbr(char const *str);
char *int_in_str(int nb);
void my_put_in_fd(char const *str, int fd);
list_t *reverse_list(arg_t *all);

#endif /* !MY_H_ */
