/*
** EPITECH PROJECT, 2022
** RESET
** File description:
** RESET
*/
#include "include/minishell.h"

void delete_p2(char **map, int *cl)
{
    for (int i = 0; i < cl[1]; i++) {
        for (int j = 0; j < cl[0]; j++)
            delete_p(map, i, j);
    }
}

char **do_reset(char **argv, char **map, int *cl, int key)
{
    char *buffer;

    if (key == 32) {
        buffer = read_map(argv);
        map = make_str(buffer, cl);
    }
    return map;
}

void place_player(char **map, int *cl, int key, int *xy)
{
    if (key == 32) {
        xy[0] = find_y_p(map, cl);
        xy[1] = find_x_p(map, cl);
        delete_p2(map, cl);
    }
}
