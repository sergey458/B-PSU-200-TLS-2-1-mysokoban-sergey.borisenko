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

char *read_map(void)
{
    struct stat sb;
    int fd = open("map", O_RDONLY);
    int n = stat("map", &sb);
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

void print_map(void)
{
}

int check_conditions(int *xy, int key, int end, char **map)
{
    if (key == 32)
        end = 1;
    if (key == 259 && map[xy[0] - 1][xy[1]] != '#') {
        if (map[xy[0] - 1][xy[1]] == 'X' && map[xy[0] - 2][xy[1]] != 'X') {
            map[xy[0] - 1][xy[1]] = ' ';
            map[xy[0] - 2][xy[1]] = 'X';
            xy[0] = xy[0] - 1;
        }
        if (map[xy[0] - 1][xy[1]] != 'X')
            xy[0] = xy[0] - 1;
    }
    if (key == 261 && map[xy[0]][xy[1] + 1] != '#') {
        if (map[xy[0]][xy[1] + 1] == 'X' && map[xy[0]][xy[1] + 2] != 'X') {
            map[xy[0]][xy[1] + 1] = ' ';
            map[xy[0]][xy[1] + 2] = 'X';
            xy[1] = xy[1] + 1;
        }
        if (map[xy[0]][xy[1] + 1] != 'X')
            xy[1] = xy[1] + 1;
    }
    if (key == 258 && map[xy[0] + 1][xy[1]] != '#') {
        if (map[xy[0] + 1][xy[1]] == 'X' && map[xy[0] + 2][xy[1]] != 'X') {
            map[xy[0] + 1][xy[1]] = ' ';
            map[xy[0] + 2][xy[1]] = 'X';
            xy[0] = xy[0] + 1;
        }
        if (map[xy[0] + 1][xy[1]] != 'X')
            xy[0] = xy[0] + 1;
    }
    if (key == 260 && map[xy[0]][xy[1] - 1] != '#') {
        if (map[xy[0]][xy[1] - 1] == 'X' && map[xy[0]][xy[1] - 2] != 'X') {
            map[xy[0]][xy[1] - 1] = ' ';
            map[xy[0]][xy[1] - 2] = 'X';
            xy[1] = xy[1] - 1;
        }
        if (map[xy[0]][xy[1] - 1] != 'X')
            xy[1] = xy[1] - 1;
    }
    return end;
}

void moving(void)
{
    char player[] = "P\n";
    int key;
    int end = 0;
    int xy[2];
    char *buffer = read_map();
    int *cl = make_rect(buffer);
    char **map = make_str(buffer, cl);

    getmaxyx(stdscr, xy[0], xy[1]);
    xy[0] = 2;
    xy[1] = 4;
    noecho();
    while (end != 1) {
        print_map();
        mvprintw(xy[0], xy[1], "%s", player);
        for (int i = 0; i < cl[1]; i++) {
            for (int j = 0; j < cl[0]; j++) {
                if (xy[0] != i || xy[1] != j)
                    mvprintw(i, j, "%c", map[i][j]);
            }
        }
        key = getch();
        refresh();
        clear();
        end = check_conditions(xy, key, end, map);
    }
}

int main(void)
{
    initscr();
    raw();
    keypad(stdscr, TRUE);
    moving();
    endwin();
    return 0;
}
