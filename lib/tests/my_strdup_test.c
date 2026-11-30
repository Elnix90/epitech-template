/*
** EPITECH PROJECT, 2026
** my_strdup_test.c
** File description:
** Tests for my_strdup
*/

#include "../include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>
#include <stdlib.h>

Test(my_strdup, copies_correctly_1)
{
    char *res = my_strdup("hello");

    cr_assert_not_null(res);
    cr_assert_str_eq(res, "hello");
    free(res);
}

Test(my_strdup, copies_correctly_2)
{
    char *res = my_strdup("abc");

    cr_assert_not_null(res);
    cr_assert_str_eq(res, "abc");
    free(res);
}

Test(my_strdup, empty_string)
{
    char *res = my_strdup("");

    cr_assert_not_null(res);
    cr_assert_str_eq(res, "");
    free(res);
}
