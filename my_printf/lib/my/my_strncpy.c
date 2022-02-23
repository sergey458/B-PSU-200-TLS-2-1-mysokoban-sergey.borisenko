/*
** EPITECH PROJECT, 2021
** STR N CPY
** File description:
** C program
*/
char *my_strncpy(char *dest, char const *src, int n)
{
    int j = 0;
    int i = 0;

    while (src[j] != '\0') {
        j = j + 1;
    }
    while (i != n && i != j) {
        dest[i] = src[i];
        i = i + 1;
    }
    dest[i] = '\0';
    return (dest);
}
