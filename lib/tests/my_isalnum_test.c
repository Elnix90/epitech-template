/*
** EPITECH PROJECT, 2026
** my_isalnum_test.c
** File description:
** my_isalnum tests
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(my_isalnum, works)
{
    cr_assert(my_isalnum('c'));
    cr_assert(my_isalnum('1'));
    cr_assert(my_isalnum('T'));
    cr_assert(my_isalnum('9'));

    cr_assert_not(my_isalnum('-'));
    cr_assert_not(my_isalnum('/'));
    cr_assert_not(my_isalnum('$'));
    cr_assert_not(my_isalnum('.'));
}
