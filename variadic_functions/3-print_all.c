#include <stdio.h>
#include <stdarg.h>
#include "variadic_functions.h"

/**
 * print_all - prints anything
 * @format: list of types of arguments passed to the function
 */
void print_all(const char * const format, ...)
{
	va_list args;
	unsigned int i;
	char *separator;
	char *str;

	separator = "";
	va_start(args, format);
	i = 0;

	while (format != NULL && format[i] != '\0')
	{
		switch (format[i])
		{
		case 'c':
			printf("%s", separator);
			printf("%c", va_arg(args, int));
			separator = ", ";
			break;
		case 'i':
			printf("%s", separator);
			printf("%d", va_arg(args, int));
			separator = ", ";
			break;
		case 'f':
			printf("%s", separator);
			printf("%f", va_arg(args, double));
			separator = ", ";
			break;
		case 's':
			printf("%s", separator);
			str = va_arg(args, char *);
			if (str == NULL)
				str = "(nil)";
			printf("%s", str);
			separator = ", ";
			break;
		default:
			break;
		}
		i++;
	}
	printf("\n");
	va_end(args);
}
