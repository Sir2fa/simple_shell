#include "shell.h"
/**
 * _strlen - Return the length of a string.
 * @s: A pointer to a string.
 * Return: The length of the string.
 */
int _strlen(char *s)
{
    int len = 0;

    if (s == NULL)
    {
        return (0);
    }
        while (s[len] != '\0')
        {
            len++;
        }
        return (len);
}

/**
 * _strcmp - Compares two str.
 * @s1: Pointer to the first string.
 * @s2: Pointer to the second string.
 * Return: 0 if String are equal, positive + if s1 > s2 - negative if s1 < s2
 */
int _strcmp(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] != '\0' || s2[i] != '\0')
    {
        if (s1[i] != s2[i])
            return (s1[i] - s2[i]);
        i++;
    }

    return (0);
}

/**
 * _strdup - Creates a duplicate of a string.
 * @str: The string to duplicate.
 * Return: A pointer to the duplicated string.
 */
char *_strdup(char *str)
{
    int len;
    char *arr;

    if (str == NULL)
        return (NULL);

    len = _strlen(str);
    arr = malloc(sizeof(char) * (len + 1));
    if (arr == NULL)
        return (NULL);

    _str_cpy(arr, str);
    return (arr);
}


/**
 * _str_cpy - strings copies.
 * @dest: destination buffer.
 * @src: source string.
 * Return: A pointer to the destination string.
 */
char *_str_cpy(char *dest, char *src)
{
    int i;

    for (i = 0; src[i] != '\0'; i++)
    {
        dest[i] = src[i];
    }
    dest[i] = '\0';
    return (dest);
}

/**
 * _str_cat - concatenates two str.
 * @dest: destination string.
 * @src: Source string.
 * Return: A pointer to the resulting string.
 */
char *_str_cat(char *dest, char *src)
{
    int len = _strlen(dest);
    int i;

    for (i = 0; src[i] != '\0'; i++)
    {
        dest[len + 1] = src[i];
    }
    dest[len + i] = '\0';
    return (dest);
}