/*
** EPITECH PROJECT, 2021
** find_percentage
** File description:
** find_percentage
*/
#include <stdio.h>
#include "include/my.h"

int find_percentage(char *s, int last)
{
    int i = last;
    int lock = 0;

    while (s[i] != '\0') {
        if (s[i] == '%' && lock == 0) {
            lock = 1;
            last = i + 1;
        }
        i++;
    }
    return last;
}
