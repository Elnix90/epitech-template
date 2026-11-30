/*
** EPITECH PROJECT, 2026
** my_str_isnum_test.c
** File description:
** my_str_isnum tests
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(my_str_isnum, works)
{
    cr_assert(my_str_isnum("987654345678"));
    cr_assert_not(my_str_isnum("987abcdefghijklmnopqrstuvxyz-"));
}
