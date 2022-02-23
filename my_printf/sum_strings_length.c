/*
** EPITECH PROJECT, 2021
** sum_strings_length.c
** File description:
** sum_strings_length.c
*/
#include <stdarg.h>
#include "include/my.h"

int sum_strings_length(int n, ...)
{
    va_list list_ope;
    char *ptr;
    int i = 0;
    int sum = 0;

    va_start(list_ope, n);
    for (int index = 0; index < n; index += 1) {
        ptr = va_arg(list_ope, char *);
        while (ptr[i] != '\0') {
            i++;
        }
        sum = sum + i;
        i = 0;
    }
    va_end(list_ope);
    return sum;
}
