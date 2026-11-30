/*
** EPITECH PROJECT, 2026
** lib_string_test.c
** File description:
** Tests for the string helpers from lib
*/

#include "../lib/include/my.h"
#include "malloc_wrp.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>
#include <criterion/redirect.h>
#include <stdlib.h>

Test(my_strlen, counts_characters)
{
    cr_assert_eq(my_strlen(""), 0);
    cr_assert_eq(my_strlen("hello"), 5);
}

Test(my_strcpy, copies_string_and_returns_dest)
{
    char dest[16] = { 0 };
    char *res = my_strcpy(dest, "hello");

    cr_assert(res == dest);
    cr_assert_str_eq(dest, "hello");
}

Test(my_strncpy, pads_when_source_is_shorter_than_n)
{
    char dest[8] = "abcdefg";
    char *res = my_strncpy(dest, "abc", 5);

    cr_assert(res == dest);
    cr_assert_str_eq(dest, "abc");
    cr_assert_eq(dest[4], '\0');
}

Test(my_strncpy, stops_at_n_without_padding)
{
    char dest[8] = { 0 };

    my_strncpy(dest, "abcdef", 3);
    cr_assert_str_eq(dest, "abc");
}

Test(my_revstr, reverses_in_place_and_returns_input)
{
    char str[] = "abcde";
    char empty[] = "";
    char *res = my_revstr(str);

    cr_assert(res == str);
    cr_assert_str_eq(str, "edcba");
    cr_assert_str_eq(my_revstr(empty), "");
}

Test(my_strstr, finds_substring_or_returns_null)
{
    char str[] = "hello world";

    cr_assert(my_strstr(str, "world") == str + 6);
    cr_assert(my_strstr(str, "lo") == str + 3);
    cr_assert_null(my_strstr(str, "missing"));
}

Test(my_strstr, empty_pattern_matches_start_of_string)
{
    char str[] = "abc";

    cr_assert(my_strstr(str, "") == str);
}

Test(my_strcmp, compares_lexicographically)
{
    cr_assert_eq(my_strcmp("abc", "abc"), 0);
    cr_assert(my_strcmp("abc", "abd") < 0);
    cr_assert(my_strcmp("abd", "abc") > 0);
    cr_assert(my_strcmp("", "a") < 0);
}

Test(my_strncmp, compares_at_most_n_characters)
{
    cr_assert_eq(my_strncmp("abc", "abc", 3), 0);
    cr_assert(my_strncmp("abc", "axc", 1) < 0);
    cr_assert(my_strncmp("abc", "aac", 2) > 0);
}

Test(my_strcat, appends_source_to_dest)
{
    char dest[16] = "hello ";
    char *res = my_strcat(dest, "world");

    cr_assert(res == dest);
    cr_assert_str_eq(dest, "hello world");
}

Test(my_strncat, appends_at_most_n_characters)
{
    char dest[16] = "ab";

    cr_assert(my_strncat(dest, "cdef", 3) == dest);
    cr_assert_str_eq(dest, "abcde");
    cr_assert_str_eq(my_strncat(dest, "xyz", 0), "abcde");
    cr_assert_str_eq(my_strncat(dest, "gh", 10), "abcdegh");
}

Test(my_strchr, finds_first_occurrence)
{
    const char *str = "hello";

    cr_assert(my_strchr(str, 'l') == str + 2);
    cr_assert(my_strchr(str, 'h') == str);
    cr_assert(my_strchr(str, 'o') == str + 4);
}

Test(my_strchr, finds_terminator_but_not_missing_characters)
{
    const char *str = "abc";

    cr_assert(my_strchr(str, '\0') == str + 3);
    cr_assert_null(my_strchr(str, 'z'));
}

Test(my_strdup, duplicates_string)
{
    char *res = my_strdup("hello");

    cr_assert_not_null(res);
    cr_assert_str_eq(res, "hello");
    free(res);
}

Test(my_strdup, duplicates_empty_string_and_handles_alloc_failure)
{
    char *empty = my_strdup("");
    char *failed;

    cr_assert_not_null(empty);
    cr_assert_str_eq(empty, "");
    free(empty);
    mock_alloc_fail_at(0);
    failed = my_strdup("abc");
    reset_alloc_fails();
    cr_assert_null(failed);
}

Test(my_strndup, duplicates_at_most_n_characters)
{
    char *res = my_strndup("hello world", 5);

    cr_assert_not_null(res);
    cr_assert_str_eq(res, "hello");
    free(res);
}

Test(my_strndup, stops_at_terminator_and_rejects_non_positive_n)
{
    char *res = my_strndup("abc", 10);

    cr_assert_not_null(res);
    cr_assert_str_eq(res, "abc");
    free(res);
    cr_assert_null(my_strndup("abc", 0));
    cr_assert_null(my_strndup("abc", -3));
}

Test(my_strndup, handles_alloc_failure)
{
    char *res;

    mock_alloc_fail_at(0);
    res = my_strndup("abc", 3);
    reset_alloc_fails();
    cr_assert_null(res);
}

Test(my_showstr, prints_printable_characters_and_escapes_controls)
{
    cr_redirect_stdout();
    my_showstr("A\n\t\x7f");
    cr_assert_stdout_eq_str("A\\0a\\09\\7f");
}
