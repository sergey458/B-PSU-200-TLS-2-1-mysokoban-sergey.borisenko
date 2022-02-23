/*
** EPITECH PROJECT, 2021
** Displays Characters of a String
** File description:
** C program
*/
void my_putchar(char c);

char *my_putstr(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        my_putchar(str[i]);
        i = i + 1;
    }
    return (str);
}
