/*
** EPITECH PROJECT, 2025
** my_str_to_word_array
** File description:
** Function that splits a string into words.
*/

#include "my.h"

int return_if_letter(char **temp, int i, int j)
{
    if ((temp[i][j] >= 'a') && (temp[i][j] <= 'z')) {
        return 1;
    } else if ((temp[i][j] >= 'A') && (temp[i][j] <= 'Z')) {
        return 1;
    } else {
        return 0;
    }
    return -1;
}

char **my_str_to_word_array(char const *str)
{
    int total_length = 0;
    char **temp;
    int x = 0;
    int word_count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        total_length++;
    }
    temp = malloc(sizeof(char) * (total_length + 1));
    for (int i = 0; i < word_count; i++) {
        for (int j = 0; return_if_letter(temp, i, j) == 1; j++) {
            temp[i][j] = str[x];
            x++;
        }
    }
    return temp;
}
