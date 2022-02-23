/*
** EPITECH PROJECT, 2021
** printf_o
** File description:
** printf_o
*/
#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

int count_int3(int dec)
{
    int compteur = 0;

    while (dec != 0) {
        dec = dec / 10;
        compteur++;
    }
    return compteur;
}

void display3(char *hex, int len1)
{
    int i = 0;

    hex[len1 + 1] = '\0';
    my_revstr(hex);
    if (hex[i] == '0' && my_strlen(hex) != 1) {
        while (hex[i] != '\0') {
            hex[i] = hex[i + 1];
            i++;
        }
    }
    my_putstr(hex);
}

char *make_str_char3(int *hex1, int len1)
{
    char *hex;
    int i = 0;

    hex = malloc(sizeof(char) * (len1 + 1));
    for (; i < len1 + 1; i++) {
        hex[i] = hex1[i] + 48;
    }
    return hex;
}

void printf_octa(int dec)
{
    int *hex1;
    int len1 = count_int3(dec);
    int rest;
    int i = 0;
    char *hex;

    hex1 = malloc(sizeof(int) * (len1));
    while (dec != 0) {
        rest = dec % 8;
        dec = dec / 8;
        hex1[i] = rest;
        i++;
    }
    hex = make_str_char3(hex1, len1);
    display3(hex, len1);
    free(hex);
    free(hex1);
}
