#include <stdarg.h>
#include "variadic_functions.h"
#include <stdio.h>

/**
 * print_numbers - prints
 * @n: variable number
 * @separator: space
 *
 */
void print_numbers(const char *separator, const unsigned int n, ...)
{
	va_list args;
	unsigned int i;
	int num = 0;

	va_start(args, n);
	i = 0;
	while (i < n)
	{
		num = va_arg(args, int);
		printf("%d", num);
		if (separator != NULL && i < (n - 1))
		{
			printf("%s", separator);
		}
		i++;
	}
	printf("\n");
	va_end(args);
}
