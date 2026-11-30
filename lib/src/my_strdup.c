/*
** EPITECH PROJECT, 2026
** my_strndup.c
** File description:
** strndup
*/

#include "../include/my.h"
#include <stdlib.h>

char *my_strdup(const char *str)
{
    char *res = NULL;
    int i = 0;

    while (str[i] != '\0')
        i++;
    res = malloc(sizeof(char) * (i + 1));
    if (!res)
        return NULL;
    for (int j = 0; j < i; j++)
        res[j] = str[j];
    res[i] = '\0';
    return res;
}
