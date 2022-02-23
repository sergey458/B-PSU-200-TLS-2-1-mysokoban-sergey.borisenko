/*
** EPITECH PROJECT, 2021
** BINARY
** File description:
** BINARY
*/
#include <stdio.h>
#include <stdlib.h>
#include "include/my.h"

int count_int4(int dec)
{
    int compteur = 0;

    while (dec != 0) {
        dec = dec / 10;
        compteur++;
    }
    return compteur;
}

void display4(char *hex, int len1)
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

char *make_str_char4(int *hex1, int len1)
{
    char *hex;
    int i = 0;

    hex = malloc(sizeof(char) * (129));
    for (; i < len1 + 1; i++) {
        hex[i] = hex1[i] + 48;
    }
    return hex;
}

void binary(int dec)
{
    int *hex1;
    int len1 = count_int4(dec);
    int rest;
    int i = 0;
    char *hex;

    hex1 = malloc(sizeof(int) * (129));
    while (dec != 0) {
        rest = dec % 2;
        dec = dec / 2;
        hex1[i] = rest;
        i++;
    }
    hex = make_str_char4(hex1, i);
    display4(hex, i);
    free(hex);
    free(hex1);
}
