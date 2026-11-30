/*
** EPITECH PROJECT, 2026
** my_strncmp.c
** File description:
** strncmp
*/

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;

    while (s1[i] && s1[i] == s2[i] && i < n)
        i++;
    return s1[i] - s2[i];
}
