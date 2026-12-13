#include "main.h"
#include <unistd.h>

/**
 * print_string - Prints a string
 * @args: Variadic arguments
 *
 * Return: Number of characters printed
 */
int print_string(va_list args)
{
	char *str;
	int count;

	str = va_arg(args, char *);

	if (str == NULL)
		str = "(null)";

	count = 0;

	while (str[count] != '\0')
		count++;

	write(1, str, count);

	return (count);
}
