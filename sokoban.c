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

int check_win(int the_o, int end, int *cl, char **map)
{
    the_o = 0;
    for (int i = 0; i < cl[1]; i++) {
        for (int j = 0; j < cl[0]; j++) {
            the_o = check_o(the_o, map, i, j);
        }
    }
    if (the_o == 0)
        end = 1;
    return end;
}

int print_map(int *cl, int *xy, char **map, int the_o)
{
    for (int i = 0; i < cl[1]; i++) {
        for (int j = 0; j < cl[0]; j++) {
            print_pix_map(map, xy, i, j);
            the_o = find_o(the_o, map, i, j);
            delete_p(map, i, j);
        }
    }
    return the_o;
}

void moving(char **argv, char *player, int key, int end)
{
    int xy[2];
    char *buffer = read_map(argv);
    int *cl = make_rect(buffer);
    char **map = make_str(buffer, cl);
    int the_o = 0;

    getmaxyx(stdscr, xy[0], xy[1]);
    xy[1] = find_x_p(map, cl);
    xy[0] = find_y_p(map, cl);
    noecho();
    while (end != 1) {
        mvprintw(xy[0], xy[1], "%s", player);
        print_map(cl, xy, map, the_o);
        key = getch();
        end = check_conditions(xy, key, end, map);
        map = do_reset(argv, map, cl, key);
        place_player(map, cl, key, xy);
        refresh();
        clear();
        end = check_win(the_o, end, cl, map);
    }
}

void display_h(void)
{
    my_printf("%s", "USAGE\n");
    my_printf("%s", "   ./my_sokoban map\n");
    my_printf("%s", "DESCRIPTION\n");
    my_printf("%s", "   map file representing the warehouse map, ");
    my_printf("%s", "containing '#' for walls,\n");
    my_printf("%s", "       'P' for the player, 'X' for the boxes and ");
    my_printf("%s", "'O' for storage locations.\n");
}

int main(int argc, char **argv)
{
    int exit = 0;
    char player[] = "P\n";
    int key;
    int end;

    exit = verify_map(exit, argv);
    if (argc == 2 && exit == 0) {
        if (argv[1][1] == 'h')
            display_h();
        else {
            initscr();
            raw();
            keypad(stdscr, TRUE);
            moving(argv, player, key, end);
            endwin();
        }
    } else
        exit = 84;
    return exit;
}
