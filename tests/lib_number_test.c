/*
** EPITECH PROJECT, 2026
** lib_number_test.c
** File description:
** Tests for the numeric helpers from lib
*/

#include "../lib/include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>
#include <limits.h>

Test(my_compute_power_rec, computes_powers)
{
    cr_assert_eq(my_compute_power_rec(2, 10), 1024);
    cr_assert_eq(my_compute_power_rec(5, 1), 5);
    cr_assert_eq(my_compute_power_rec(0, 3), 0);
}

Test(my_compute_square_root, returns_root_when_perfect_square)
{
    cr_assert_eq(my_compute_square_root(1), 1);
    cr_assert_eq(my_compute_square_root(25), 5);
    cr_assert_eq(my_compute_square_root(144), 12);
}

Test(my_compute_square_root, returns_zero_without_root)
{
    cr_assert_eq(my_compute_square_root(0), 0);
    cr_assert_eq(my_compute_square_root(-9), 0);
    cr_assert_eq(my_compute_square_root(2), 0);
}

Test(my_getnbr, parses_signs_and_stops_at_first_non_digit)
{
    cr_assert_eq(my_getnbr("+---+--++---+---+---+-42"), -42);
    cr_assert_eq(my_getnbr("42a43"), 42);
    cr_assert_eq(my_getnbr("no digits"), 0);
}

Test(my_getnbr, returns_zero_on_overflow)
{
    cr_assert_eq(my_getnbr("2147483648"), 0);
    cr_assert_eq(my_getnbr("-1100000000000000000000042"), 0);
}

Test(my_is_prime, recognises_primes)
{
    cr_assert_eq(my_is_prime(2), 1);
    cr_assert_eq(my_is_prime(3), 1);
    cr_assert_eq(my_is_prime(17), 1);
}

Test(my_is_prime, rejects_non_primes)
{
    cr_assert_eq(my_is_prime(-3), 0);
    cr_assert_eq(my_is_prime(1), 0);
    cr_assert_eq(my_is_prime(4), 0);
    cr_assert_eq(my_is_prime(9), 0);
    cr_assert_eq(my_is_prime(18), 0);
}

Test(my_find_prime_sup, returns_next_prime)
{
    cr_assert_eq(my_find_prime_sup(14), 17);
    cr_assert_eq(my_find_prime_sup(18), 19);
    cr_assert_eq(my_find_prime_sup(2), 2);
}

Test(my_find_prime_sup, returns_two_for_small_numbers)
{
    cr_assert_eq(my_find_prime_sup(-5), 2);
    cr_assert_eq(my_find_prime_sup(1), 2);
}

Test(my_sort_int_array, sorts_unsorted_array)
{
    int array[] = { 5, 2, 9, 1, 6 };
    int expected[] = { 1, 2, 5, 6, 9 };

    my_sort_int_array(array, 5);
    cr_assert_arr_eq(array, expected, 5 * sizeof(int));
}

Test(my_sort_int_array, handles_duplicates_negatives_and_small_sizes)
{
    int array[] = { 3, -1, 3, -5, 2 };
    int expected[] = { -5, -1, 2, 3, 3 };
    int single[] = { 42 };

    my_sort_int_array(array, 5);
    cr_assert_arr_eq(array, expected, 5 * sizeof(int));
    my_sort_int_array(single, 1);
    cr_assert_eq(single[0], 42);
    my_sort_int_array(single, 0);
    cr_assert_eq(single[0], 42);
}

Test(my_swap, exchanges_both_values)
{
    int a = 7;
    int b = 12;

    my_swap(&a, &b);
    cr_assert_eq(a, 12);
    cr_assert_eq(b, 7);
}

Test(my_int_to_str, converts_positive_zero_and_negative)
{
    char buffer[32] = { 0 };

    my_int_to_str(0, buffer);
    cr_assert_str_eq(buffer, "0");
    my_int_to_str(123, buffer);
    cr_assert_str_eq(buffer, "123");
    my_int_to_str(-456, buffer);
    cr_assert_str_eq(buffer, "-456");
}

Test(my_int_to_str, handles_int_max)
{
    char buffer[32] = { 0 };

    my_int_to_str(INT_MAX, buffer);
    cr_assert_str_eq(buffer, "2147483647");
}
