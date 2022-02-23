/*
** EPITECH PROJECT, 2021
** BootStrap Printf
** File description:
** BootStrap Printf
*/

#ifndef _BSPRINTF_H_
    #define _BSPRINTF_H_

int sum_numbers(int n, ...);
int sum_strings_length(int n, ...);
void disp_stdarg(char *s, ...);
int my_printf(char *s, ...);
int find_percentage(char *s, int last);
void printf_x(int dec);
void printf_xx(int dec);
void printf_octa(int dec);
int count_arguments(char *s);
void binary(int dec);
#endif
