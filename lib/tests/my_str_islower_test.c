/*
** EPITECH PROJECT, 2026
** my_str_islower_test.c
** File description:
** my_str_islower tests
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(my_str_islower, works)
{
    cr_assert(my_str_islower("abcdefghijklmnopqrstuvxyz"));
    cr_assert_not(my_str_islower("BJBHKNIUNHJ"));
}
