/*
** EPITECH PROJECT, 2021
** count_arguments
** File description:
** count_arguments
*/
#include <stdio.h>
#include <stdlib.h>

int count_arguments(char *s)
{
    int i = 0;
    int compteur = 0;

    while (s[i] != '\0') {
        if (s[i] == '%') {
            compteur++;
        }
        i++;
    }
    return compteur;
}
