/*
** EPITECH PROJECT, 2026
** my_isalpha_test.c
** File description:
** my_isalpha tests
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(my_isalpha, works)
{
    cr_assert(my_isalpha('c'));
    cr_assert(my_isalpha('z'));
    cr_assert(my_isalpha('T'));
    cr_assert(my_isalpha('Z'));
    cr_assert(my_isalpha('A'));
    cr_assert(my_isalpha('a'));

    cr_assert_not(my_isalpha('9'));
    cr_assert_not(my_isalpha('?'));
    cr_assert_not(my_isalpha('='));
    cr_assert_not(my_isalpha('$'));
    cr_assert_not(my_isalpha('\0'));
}
