/*
** EPITECH PROJECT, 2026
** upper_test.c
** File description:
** Tests for upper
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(upper, works_with_a)
{
    char c = 'a';

    upper(&c);
    cr_assert_eq(c, 'A');
}


Test(upper, does_nothing_on_upper_char)
{
    char c = 'Z';

    upper(&c);
    cr_assert_eq(c, 'Z');
}

Test(upper, does_nothing_on_no_alpha)
{
    char c = '-';

    upper(&c);
    cr_assert_eq(c, '-');
}