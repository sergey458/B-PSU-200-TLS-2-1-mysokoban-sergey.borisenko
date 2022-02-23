/*
** EPITECH PROJECT, 2021
** disp_stdarg.c
** File description:
** disp_stdarg.c
*/
#include <stdarg.h>
#include "include/my.h"

char count_arguments(char *s)
{
    int i = 0;

    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void print_char(char c)
{
    my_putchar(c);
}

void print_int(int n)
{
    my_put_nbr(n);
}

void print_string(char *ptr)
{
    int j = 0;

    while (ptr[j] != '\0') {
        my_putchar(ptr[j]);
        j++;
    }
}

void disp_stdarg(char *s, ...)
{
    va_list list_ope;
    int args = count_arguments(s);
    char *ptr;

    va_start(list_ope, s);
    for (int i = 0; i < args; i += 1) {
        if (s[i] == 'c') {
            print_char(va_arg(list_ope, int));
        }
        if (s[i] == 'i') {
            print_int(va_arg(list_ope, int));
        }
        if (s[i] == 's') {
            ptr = va_arg(list_ope, char *);
            print_string(ptr);
        }
    }
    va_end(list_ope);
}
