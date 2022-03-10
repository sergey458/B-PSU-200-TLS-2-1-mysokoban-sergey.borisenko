/*
** EPITECH PROJECT, 2022
** P MANAGER
** File description:
** P MANAGER
*/
#include "include/my.h"
#include "include/minishell.h"
#include <curses.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <stdlib.h>

void delete_p(char **map, int i, int j)
{
    if (map[i][j] == 'P')
        map[i][j] = ' ';
}

int check_x_p(char **map, int i, int j, int x_p)
{
    if (map[i][j] == 'P')
        x_p = j;
    return x_p;
}

int check_y_p(char **map, int i, int j, int y_p)
{
    if (map[i][j] == 'P')
        y_p = i;
    return y_p;
}

int find_x_p(char **map, int *cl)
{
    int x_p = 0;

    for (int i = 0; i < cl[1]; i++) {
        for (int j = 0; j < cl[0]; j++) {
            x_p = check_x_p(map, i, j, x_p);
        }
    }
    return x_p;
}

int find_y_p(char **map, int *cl)
{
    int y_p;

    for (int i = 0; i < cl[1]; i++) {
        for (int j = 0; j < cl[0]; j++) {
            y_p = check_y_p(map, i, j, y_p);
        }
    }
    return y_p;
}
