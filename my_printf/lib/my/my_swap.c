/*
** EPITECH PROJECT, 2021
** Change Value of Variables
** File description:
** C program
*/
void my_swap(int *a, int *b)
{
    int n;

    n = *a;
    *a = *b;
    *b = n;
}
