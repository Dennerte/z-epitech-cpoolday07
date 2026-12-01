/*
** EPITECH PROJECT, 2025
** my_show_word_array
** File description:
** Function that displays the content of an array of words
*/

#include "my.h"

int my_show_word_array(char *const *tab)
{
    int i;

    while (tab[i] != 0) {
        my_putstr(tab[i]);
        my_putchar('\n');
        i++;
    }
    my_putchar('\n');
    return 0;
}
