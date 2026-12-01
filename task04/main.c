/*
** EPITECH PROJECT, 2025
** my_print_params
** File description:
** Function that prints the parameters given to the main function
*/

#include "my.h"

int main(int argc, char **argv)
{
    for (int i = 0; i < argc; i++) {
        my_putstr(argv[i]);
        my_putchar('\n');
    }
    return 0;
}
