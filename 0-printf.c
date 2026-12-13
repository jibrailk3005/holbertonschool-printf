
#include "main.h"
#include <unistd.h>

/**
 * _printf - Produces output according to a format
 * @format: Format string
 *
 * Return: Number of characters printed, or -1
 */
int _printf(const char *format, ...)
{
	va_list args;
	int i, count = 0, printed;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%')
		{
			printed = handle_format(format, &i, args);

			if (printed == -1)
			{
				va_end(args);
				return (-1);
			}
			count += printed;
		}
		else
		{
			write(1, &format[i], 1);
			count++;
		}
	}

	va_end(args);

	return (count);
}

