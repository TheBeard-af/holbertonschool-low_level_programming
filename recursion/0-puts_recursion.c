#include "main.h"

/**
 * _puts_recursion - prints a string followed by a new line
 * @s: string to print
 *
 * Return: Nothing
 */
void _puts_recursion(char *s)
{
	char *h = s;

	if (*h == '\0')
	{
		_putchar('\n');
		return;
	}
	_putchar(*h);
	h++;
	_puts_recursion(h);
}
