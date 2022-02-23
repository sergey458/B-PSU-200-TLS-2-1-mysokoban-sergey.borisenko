/*
** EPITECH PROJECT, 2021
** sum_numbers.c
** File description:
** sum_numbers.c
*/
#include <stdarg.h>
#include "include/my.h"

int sum_numbers(int n, ...)
{
    va_list list_ope;
    int sum = 0;

    va_start(list_ope, n);
    for (int index = 0; index < n; index += 1) {
        sum += va_arg(list_ope, int);
    }
    va_end(list_ope);
    return sum;
}
