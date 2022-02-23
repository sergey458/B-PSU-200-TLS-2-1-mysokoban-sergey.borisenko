/*
** EPITECH PROJECT, 2021
** MAIN
** File description:
** MAIN
*/
#include "include/my.h"
#include "include/bsprintf.h"
#include <stdarg.h>
#include <stdio.h>

void my_printf2(char *s, int arg, int last)
{
    if (s[last] == 'c')
        disp_stdarg("c", arg);
    if (s[last] == 'i' || s[last] == 'd')
        my_put_nbr(arg);
    if (s[last] == 'x')
        printf_x(arg);
    if (s[last] == 'X')
        printf_xx(arg);
    if (s[last] == 'o')
        printf_octa(arg);
    if (s[last] == 'b')
        binary(arg);
}

int my_printf(char *s, ...)
{
    va_list list_ope;
    int last = 0;
    int lock = 0;
    int argu = count_arguments(s) - 1;

    va_start(list_ope, s);
    while (argu >= 1) {
        if (lock == 0)
            argu = argu - 1;
        last = find_percentage(s, last);
        if (s[last] == 's')
            disp_stdarg("s", va_arg(list_ope, char *));
        if (s[last] != 's')
            my_printf2(s, va_arg(list_ope, int), last);
        argu = argu - 2;
        lock = 1;
    }
    va_end(list_ope);
    return 0;
}
