/*
** EPITECH PROJECT, 2026
** my_putstr.c
** File description:
** my_putstr
*/

#include "../include/my.h"
#include <unistd.h>

void my_putstr(char const *str)
{
    write(1, str, my_strlen(str));
}
