/*
** EPITECH PROJECT, 2022
** SOKOBAN
** File description:
** SOKOBAN
*/
#include "include/my.h"
#include "include/minishell.h"
#include <curses.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <stdlib.h>

int check_conditions(int *xy, int key, int end, char **map)
{
    if (key == 32)
        end = 1;
    if (key == 259 && map[xy[0] - 1][xy[1]] != '#') {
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
    if (key == 261 && map[xy[0]][xy[1] + 1] != '#') {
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
    if (key == 258 && map[xy[0] + 1][xy[1]] != '#') {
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
    if (key == 260 && map[xy[0]][xy[1] - 1] != '#') {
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
    return end;
}

void moving(char **argv)
{
    char player[] = "P\n";
    int key;
    int end = 0;
    int xy[2];
    char *buffer = read_map(argv);
    int *cl = make_rect(buffer);
    char **map = make_str(buffer, cl);
    int the_o = 0;

    getmaxyx(stdscr, xy[0], xy[1]);
    xy[0] = 2;
    xy[1] = 4;
    noecho();
    while (end != 1) {
        mvprintw(xy[0], xy[1], "%s", player);
        for (int i = 0; i < cl[1]; i++) {
            for (int j = 0; j < cl[0]; j++) {
                if (xy[0] != i || xy[1] != j)
                    mvprintw(i, j, "%c", map[i][j]);
                if (map[i][j] == 'O')
                    the_o++;
            }
        }
        key = getch();
        end = check_conditions(xy, key, end, map);
        refresh();
        clear();
        the_o = 0;
        for (int i = 0; i < cl[1]; i++) {
            for (int j = 0; j < cl[0]; j++) {
                if (map[i][j] == 'O')
                    the_o++;
            }
        }
        if (the_o == 0)
            end = 1;
    }
}

int main(int argc, char **argv)
{
    int exit = 0;

    if (argc == 2) {
        initscr();
        raw();
        keypad(stdscr, TRUE);
        moving(argv);
        endwin();
    } else {
        exit = 84;
    }
    return exit;
}
