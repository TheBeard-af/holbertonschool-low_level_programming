#include "main.h"
#include <stddef.h>

/**
 * _strpbrk - searches a string for any matching byte
 * @s: string to search
 * @accept: characters to look for
 *
 * Return: pointer to the first matching byte, or NULL
 */
char *_strpbrk(char *s, char *accept)
{
	unsigned int i;

	while (*s != '\0')
	{
		i = 0;

		while (accept[i] != '\0')
		{
			if (*s == accept[i])
				return (s);

			i++;
		}

		s++;
	}

	return (NULL);
}
