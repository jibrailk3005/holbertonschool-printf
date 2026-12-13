
#include "main.h"
#include <unistd.h>

/**
 * handle_format - Handles format specifiers
 * @format: Format string
 * @i: Current position in format
 * @args: Variadic arguments
 *
 * Return: Number of characters printed, or -1
 */
int handle_format(const char *format, int *i, va_list args)
{
	int count = 0;

	if (format[*i + 1] == '\0')
		return (-1);

	if (format[*i + 1] == 'c')
		count = print_char(args);
	else if (format[*i + 1] == 's')
		count = print_string(args);
	else if (format[*i + 1] == 'd' || format[*i + 1] == 'i')
		count = print_number(va_arg(args, int));
	else if (format[*i + 1] == '%')
	{
		write(1, "%", 1);
		count = 1;
	}
	else
	{
		write(1, "%", 1);
		count++;

		if (format[*i + 1] != '\0')
		{
			(*i)++;
			write(1, &format[*i], 1);
			count++;
		}
	}

	(*i)++;

	return (count);
}

