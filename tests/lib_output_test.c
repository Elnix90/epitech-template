/*
** EPITECH PROJECT, 2026
** lib_output_test.c
** File description:
** Tests for the output helpers from lib
*/

#include "../lib/include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>
#include <criterion/redirect.h>
#include <limits.h>

Test(my_putchar, writes_one_character)
{
    cr_redirect_stdout();
    my_putchar('X');
    cr_assert_stdout_eq_str("X");
}

Test(my_put_nbr, writes_positive_zero_and_negative_numbers)
{
    cr_redirect_stdout();
    my_put_nbr(0);
    my_put_nbr(42);
    my_put_nbr(-7);
    my_put_nbr(INT_MIN);
    cr_assert_stdout_eq_str("042-7-2147483648");
}

Test(my_putstr, writes_the_string)
{
    cr_redirect_stdout();
    my_putstr("hello");
    my_putstr("");
    cr_assert_stdout_eq_str("hello");
}

Test(my_isneg, prints_n_for_negative_and_p_otherwise)
{
    cr_redirect_stdout();
    cr_assert_eq(my_isneg(-5), 0);
    cr_assert_eq(my_isneg(0), 0);
    cr_assert_eq(my_isneg(5), 0);
    cr_assert_stdout_eq_str("NPP");
}
