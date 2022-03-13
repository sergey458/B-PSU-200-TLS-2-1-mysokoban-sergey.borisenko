/*
** EPITECH PROJECT, 2021
** BootStrap Printf
** File description:
** BootStrap Printf
*/

#ifndef _BSPRINTF_H_
    #define _BSPRINTF_H_
int my_printf(char *s, ...);
char *read_map(char **argv);
int *make_rect(char *buffer);
char **make_str(char *buffer, int *cl);
int check_conditions(int *xy, int key, int end, char **map);
int check_o(int the_o, char **map, int i, int j);
void print_pix_map(char **map, int *xy, int i, int j);
int find_o(int the_o, char **map, int i, int j);
void delete_p(char **map, int i, int j);
int find_x_p(char **map, int *cl);
int find_y_p(char **map, int *cl);
char **do_reset(char **argv, char **map, int *cl, int key);
void place_player(char **map, int *cl, int key, int *xy);
int verify_map(int exit, char **argv);
#endif
