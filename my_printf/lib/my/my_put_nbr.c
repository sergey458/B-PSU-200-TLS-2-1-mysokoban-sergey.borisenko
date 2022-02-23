/*
** EPITECH PROJECT, 2021
** Library My Putnbr
** File description:
** C program
*/

int my_putchar(char c);

int my_put_nbr(int nb)
{
    int reste = 0;

    if (nb < 0) {
        my_putchar(45);
        nb = nb * ( - 1);
    }
    if (nb <= 9 && nb >= 0) {
        nb = nb % 10;
        my_putchar(nb + 48);
    }
    if (nb > 9) {
        reste = nb % 10;
        nb = nb / 10;
        my_put_nbr(nb);
        my_putchar(reste + 48);
    }
}
