#include "main.h"
#include <stddef.h>

/**
 * _strstr - locates a substring
 * @haystack: string to search
 * @needle: substring to find
 *
 * Return: pointer to the beginning of the substring, or NULL
 */
char *_strstr(char *haystack, char *needle)
{
	char *start;
	char *search;
	char *match;

	if (*needle == '\0')
		return (haystack);

	start = haystack;

	while (*start != '\0')
	{
		search = start;
		match = needle;

		while (*search != '\0' && *match != '\0'
		       && *search == *match)
		{
			search++;
			match++;
		}

		if (*match == '\0')
			return (start);

		start++;
	}

	return (NULL);
}
