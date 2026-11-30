/*
** EPITECH PROJECT, 2026
** lower_test.c
** File description:
** Tests for lower
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(lower, works_with_A)
{
    char c = 'A';

    lower(&c);
    cr_assert_eq(c, 'a');
}


Test(lower, does_nothing_on_lower_char)
{
    char c = 'z';

    lower(&c);
    cr_assert_eq(c, 'z');
}

Test(lower, does_nothing_on_no_alpha)
{
    char c = '-';

    lower(&c);
    cr_assert_eq(c, '-');
}