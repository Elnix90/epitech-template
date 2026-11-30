/*
** EPITECH PROJECT, 2026
** lib_case_test.c
** File description:
** Tests for the case and character helpers from lib
*/

#include "../lib/include/my.h"
#include <criterion/internal/assert.h>
#include <criterion/internal/test.h>

Test(upper, changes_lowercase_and_leaves_other_characters)
{
    char lower = 'a';
    char already_upper = 'Z';
    char punctuation = '-';
    char after_letters = '{';

    upper(&lower);
    upper(&already_upper);
    upper(&punctuation);
    upper(&after_letters);
    cr_assert_eq(lower, 'A');
    cr_assert_eq(already_upper, 'Z');
    cr_assert_eq(punctuation, '-');
    cr_assert_eq(after_letters, '{');
}

Test(lower, changes_uppercase_and_leaves_other_characters)
{
    char upper_case = 'A';
    char already_lower = 'z';
    char punctuation = '-';

    lower(&upper_case);
    lower(&already_lower);
    lower(&punctuation);
    cr_assert_eq(upper_case, 'a');
    cr_assert_eq(already_lower, 'z');
    cr_assert_eq(punctuation, '-');
}

Test(my_isalpha, accepts_only_letters)
{
    cr_assert(my_isalpha('a'));
    cr_assert(my_isalpha('z'));
    cr_assert(my_isalpha('A'));
    cr_assert(my_isalpha('Z'));
    cr_assert_not(my_isalpha('9'));
    cr_assert_not(my_isalpha('?'));
    cr_assert_not(my_isalpha('\0'));
}

Test(my_isalnum, accepts_letters_and_digits)
{
    cr_assert(my_isalnum('c'));
    cr_assert(my_isalnum('1'));
    cr_assert(my_isalnum('T'));
    cr_assert(my_isalnum('9'));
    cr_assert_not(my_isalnum('-'));
    cr_assert_not(my_isalnum('/'));
    cr_assert_not(my_isalnum('$'));
}

Test(my_str_isalpha, validates_whole_string)
{
    cr_assert(my_str_isalpha("abcdefghijklmnopqrstuvxyz"));
    cr_assert(my_str_isalpha("ABCxyz"));
    cr_assert(my_str_isalpha(""));
    cr_assert_not(my_str_isalpha("abc1"));
}

Test(my_str_isnum, validates_whole_string)
{
    cr_assert(my_str_isnum("987654345678"));
    cr_assert(my_str_isnum(""));
    cr_assert_not(my_str_isnum("987a"));
    cr_assert_not(my_str_isnum("12/"));
}

Test(my_str_islower, validates_whole_string)
{
    cr_assert(my_str_islower("abcdefghijklmnopqrstuvxyz"));
    cr_assert(my_str_islower(""));
    cr_assert_not(my_str_islower("abcD"));
    cr_assert_not(my_str_islower("abc{"));
}

Test(my_str_isupper, validates_whole_string)
{
    cr_assert(my_str_isupper("ABCDEFGHIJKLMNOPQRSTUVXYZ"));
    cr_assert(my_str_isupper(""));
    cr_assert_not(my_str_isupper("ABCd"));
    cr_assert_not(my_str_isupper("AB0"));
}

Test(my_str_isprintable, validates_whole_string)
{
    cr_assert(my_str_isprintable("Hello, world! 42"));
    cr_assert(my_str_isprintable(""));
    cr_assert_not(my_str_isprintable("a\nb"));
    cr_assert_not(my_str_isprintable("\x7f"));
}

Test(my_strupcase, uppercases_every_letter)
{
    char str[] = "hello World 42";

    cr_assert(my_strupcase(str) == str);
    cr_assert_str_eq(str, "HELLO WORLD 42");
    cr_assert_str_eq(my_strupcase((char[]) { 0 }), "");
}

Test(my_strlowcase, lowercases_every_letter)
{
    char str[] = "HELLO World 42";

    cr_assert(my_strlowcase(str) == str);
    cr_assert_str_eq(str, "hello world 42");
    cr_assert_str_eq(my_strlowcase((char[]) { 0 }), "");
}

Test(my_strcapitalize, capitalizes_words_and_lowercases_the_rest)
{
    char str[] = "hELLO wORLD";
    char with_separator[] = "hello-world 42abc";

    cr_assert(my_strcapitalize(str) == str);
    cr_assert_str_eq(str, "Hello World");
    cr_assert_str_eq(my_strcapitalize(with_separator), "Hello-World 42abc");
}
