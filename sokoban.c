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

int main(int argc, char **argv)
{
    char player[] = "P";
    int x, y, key;
    int end = 0;

    initscr();
    raw();
    keypad(stdscr, TRUE);
    getmaxyx(stdscr, x, y);
    x = x / 2;
    y = (y - my_strlen(player)) / 2;
    noecho();
    while (end != 1) {
        mvprintw(x, y, "%s", player);
        key = getch();
        refresh();
        clear();
        if (key == 32)
            end = 1;
        if (key == 259)
            x = x - 1;
        if (key == 261)
            y = y + 1;
        if (key == 258)
            x = x + 1;
        if (key == 260)
            y = y - 1;
    }
    endwin();
    return 0;
}
