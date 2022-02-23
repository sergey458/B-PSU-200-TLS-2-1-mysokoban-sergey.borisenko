/*
** EPITECH PROJECT, 2021
** Reverse a String
** File description:
** C program
*/
int func(char *str1)
{
    int i = 0;

    while (str1[i] != '\0') {
        i = i + 1;
    }
    return (i);
}

char *my_revstr(char *str)
{
    int n;
    int j = 0;
    int compteur = func(str);
    int compteur2 = func(str);

    while (j != compteur) {
        n = str[j + 1];
        str[j + 1] = str[j];
        str[j] = n;
        j = j + 1;
        if (j == compteur2 && compteur2 != 0) {
            j = 0;
            compteur2 = compteur2 - 1;
        }
    }
    return (str);
}
