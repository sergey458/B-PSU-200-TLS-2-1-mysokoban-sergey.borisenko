/*
** EPITECH PROJECT, 2022
** FILE TO STR
** File description:
** FILE TO STR
*/
#include "include/my.h"
#include "include/minishell.h"
#include <curses.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <stdlib.h>

char *read_map(char **argv)
{
    struct stat sb;
    char *map_path = strdup(argv[1]);
    int fd = open(map_path, O_RDONLY);
    int n = stat(map_path, &sb);
    int x = sb.st_size;
    char buffer[x];
    char *ptr;

    read(fd, buffer, x);
    ptr = my_strdup(buffer);
    return ptr;
}

int *make_rect(char *buffer)
{
    int cl[2] = {0, 0};
    int *ptr = malloc(sizeof(int) * 2);

    while (buffer[cl[0]] != '\0') {
        if (buffer[cl[0]] == '\n')
            cl[1]++;
        cl[0]++;
    }
    cl[0] = 0;
    while (buffer[cl[0]] != '\n') {
        cl[0]++;
    }
    ptr[0] = cl[0];
    ptr[1] = cl[1];
    return ptr;
}

char **make_str(char *buffer, int *cl)
{
    int k = 0;
    char **map = malloc(sizeof(char *) * cl[0]);

    for (int i = 0; i < cl[1]; i++) {
        map[i] = malloc(sizeof(char) * (cl[1] + 1));
        for (int j = 0; j < cl[0]; j++) {
            map[i][j] = buffer[k];
            k++;
        }
        k++;
        map[i][cl[0]] = '\n';
        map[i][cl[0] + 1] = '\0';
    }
    return map;
}
