/*
** EPITECH PROJECT, 2022
** CHECK CONDITIONS
** File description:
** CHECK CONDITIONS
*/
#include "include/my.h"
#include "include/minishell.h"
#include <curses.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <stdlib.h>

void move_up(int *xy, int key, int end, char **map)
{
    if (map[xy[0] - 1][xy[1]] == 'X' && map[xy[0] - 2][xy[1]] != 'X') {
        if (map[xy[0] - 2][xy[1]] != '#') {
            map[xy[0] - 1][xy[1]] = ' ';
            map[xy[0] - 2][xy[1]] = 'X';
            xy[0] = xy[0] - 1;
        }
    }
    if (map[xy[0] - 1][xy[1]] != 'X')
        xy[0] = xy[0] - 1;
}

void move_right(int *xy, int key, int end, char **map)
{
    if (map[xy[0]][xy[1] + 1] == 'X' && map[xy[0]][xy[1] + 2] != 'X') {
        if (map[xy[0]][xy[1] + 2] != '#') {
            map[xy[0]][xy[1] + 1] = ' ';
            map[xy[0]][xy[1] + 2] = 'X';
            xy[1] = xy[1] + 1;
        }
    }
    if (map[xy[0]][xy[1] + 1] != 'X')
        xy[1] = xy[1] + 1;
}

void move_down(int *xy, int key, int end, char **map)
{
    if (map[xy[0] + 1][xy[1]] == 'X' && map[xy[0] + 2][xy[1]] != 'X') {
        if (map[xy[0] + 2][xy[1]] != '#') {
            map[xy[0] + 1][xy[1]] = ' ';
            map[xy[0] + 2][xy[1]] = 'X';
            xy[0] = xy[0] + 1;
        }
    }
    if (map[xy[0] + 1][xy[1]] != 'X')
        xy[0] = xy[0] + 1;
}

void move_left(int *xy, int key, int end, char **map)
{
    if (map[xy[0]][xy[1] - 1] == 'X' && map[xy[0]][xy[1] - 2] != 'X') {
        if (map[xy[0]][xy[1] - 2] != '#') {
            map[xy[0]][xy[1] - 1] = ' ';
            map[xy[0]][xy[1] - 2] = 'X';
            xy[1] = xy[1] - 1;
        }
    }
    if (map[xy[0]][xy[1] - 1] != 'X')
        xy[1] = xy[1] - 1;
}

int check_conditions(int *xy, int key, int end, char **map)
{
    if (key == 27)
        end = 1;
    if (key == 259 && map[xy[0] - 1][xy[1]] != '#')
        move_up(xy, key, end, map);
    if (key == 261 && map[xy[0]][xy[1] + 1] != '#')
        move_right(xy, key, end, map);
    if (key == 258 && map[xy[0] + 1][xy[1]] != '#')
        move_down(xy, key, end, map);
    if (key == 260 && map[xy[0]][xy[1] - 1] != '#')
        move_left(xy, key, end, map);
    return end;
}
