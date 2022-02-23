/*
** EPITECH PROJECT, 2021
** Raised to the power p Recursif
** File description:
** C program
*/
int my_compute_power_rec(int nb, int power)
{
    int result;
    int a;

    a = nb;
    if (power == 1) {
        return (nb);
    }
    if (power == 0) {
        return (1);
    }
    if (power < 0) {
        return (0);
    }
    if (power > 0) {
        result = a * my_compute_power_rec(nb, power - 1);
    }
}
