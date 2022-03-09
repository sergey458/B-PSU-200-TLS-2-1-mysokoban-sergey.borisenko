/*
** EPITECH PROJECT, 2022
** O MANAGER
** File description:
** O MANAGER
*/
#include "include/my.h"
#include "include/minishell.h"
#include <curses.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <stdlib.h>

int check_o(int the_o, char **map, int i, int j)
{
    if (map[i][j] == 'O')
        the_o++;
    return the_o;
}

void print_pix_map(char **map, int *xy, int i, int j)
{
    if (xy[0] != i || xy[1] != j)
        mvprintw(i, j, "%c", map[i][j]);
}

int find_o(int the_o, char **map, int i, int j)
{
    if (map[i][j] == 'O')
        the_o++;
    return the_o;
}
