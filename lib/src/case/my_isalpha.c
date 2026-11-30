/*
** EPITECH PROJECT, 2026
** my_is_alnum.c
** File description:
** is_alnum
*/

#include <stdbool.h>

int my_isalpha(char const c)
{
    bool is_lower = c >= 'a' && c <= 'z';
    bool is_upper = c >= 'A' && c <= 'Z';

    return is_lower || is_upper;
}
