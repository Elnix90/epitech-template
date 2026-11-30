/*
** EPITECH PROJECT, 2026
** my_str_isalpha_test.c
** File description:
** my_str_isalpha tests
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(my_str_isalpha, works)
{
    cr_assert(my_str_isalpha("abcdefghijklmnopqrstuvxyz"));
    cr_assert_not(my_str_isalpha("abcdefghijklmnopqrstuvxyz-"));
}
