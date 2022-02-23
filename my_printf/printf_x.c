/*
** EPITECH PROJECT, 2021
** Bases_converter
** File description:
** Bases_converter
*/
#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

int count_int(int dec)
{
    int compteur = 0;

    while (dec != 0) {
        dec = dec / 10;
        compteur++;
    }
    return compteur;
}

void display(char *hex, int len1)
{
    int i = 0;

    if (my_strlen(hex) != 1)
        hex[len1] = '\0';
    else {
        hex[len1 + 1] = '\0';
    }
    my_revstr(hex);
    if (hex[i] == '0' && my_strlen(hex) != 1) {
        while (hex[i] != '\0') {
            hex[i] = hex[i + 1];
            i++;
        }
    }
    my_putstr(hex);
}

char *make_str_char(int *hex1, int len1)
{
    char *hex;

    hex = malloc(sizeof(char) * (len1 + 1));
    for (int i = 0; i < len1 + 1; i++) {
        if (hex1[i] == 10)
            hex[i] = 'a';
        if (hex1[i] == 11)
            hex[i] = 'b';
        if (hex1[i] == 12)
            hex[i] = 'c';
        if (hex1[i] == 13)
            hex[i] = 'd';
        if (hex1[i] == 14)
            hex[i] = 'e';
        if (hex1[i] == 15)
            hex[i] = 'f';
        if (hex[i] < 10)
            hex[i] = hex1[i] + 48;
    }
    return hex;
}

void printf_x(int dec)
{
    int *hex1;
    int len1 = count_int(dec);
    int rest;
    int i = 0;
    char *hex;

    hex1 = malloc(sizeof(int) * (len1));
    while (dec != 0) {
        rest = dec % 16;
        dec = dec / 16;
        hex1[i] = rest;
        i++;
    }
    hex = make_str_char(hex1, len1);
    display(hex, len1);
    free(hex);
    free(hex1);
}
