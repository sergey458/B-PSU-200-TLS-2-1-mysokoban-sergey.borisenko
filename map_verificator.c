/*
** EPITECH PROJECT, 2022
** MAP VERIFICATOR
** File description:
** MAP VERIFICATOR
*/
#include "include/minishell.h"
#include <stdio.h>

int check_bad_char(int exit, char *buffer, int i)
{
    if (buffer[i] != 'X' && buffer[i] != 'O' && buffer[i] != 'P')
        exit = 84;
    return exit;
}

int verify_map(int exit, char **argv)
{
    char *buffer = read_map(argv);

    for (int i = 0; buffer[i] != '\0'; i++)
        if (buffer[i] != 32 && buffer[i] != '\n' && buffer[i] != '#')
            exit = check_bad_char(exit, buffer, i);
    return exit;
}
