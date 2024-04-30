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
    char *ingredient;
    int quantity;
    struct list_s *next;
}list_t;

typedef struct arg_s {
    char **ingredient;
    char *str;
    list_t *head;
} arg_t;

char *my_strncpy(char *dest, char const *src, int n);
char *my_strndup(char *str, int n);
list_t *reverse_list(arg_t *all);
char **my_str_to_arr(char *str, char sep);
int my_atoi(const char *str);
char **my_str_to_word_array(char const *str);
int my_strcmp_am(char *s1, char *s2);
int my_strcomp(char *str, char *comp);
int my_strlen(char const *str);
char *my_strcat(char *dest, const char *src);
int my_getnbr(char const *str);
int disp(arg_t *ALL);
void initialize(arg_t *ALL);
void initialize_save(arg_t *ALL, char **tab);
int add(arg_t *ALL, char **tab);
char *int_in_str(int nb);
int exit_file(arg_t *ALL);
void my_put_in_fd(char *str, int fd);
int make(arg_t *ALL, char **tab);
int save_file(arg_t *ALL);

#endif /* !MY_H_ */
