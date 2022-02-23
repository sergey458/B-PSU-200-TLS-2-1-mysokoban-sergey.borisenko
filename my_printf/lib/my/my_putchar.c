/*
** EPITECH PROJECT, 2021
** Library My Putchar
** File description:
** C program
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
