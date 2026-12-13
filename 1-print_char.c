#include "main.h"
#include <unistd.h>

/**
 * print_char - Prints a character
 * @args: Variadic arguments
 *
 * Return: 1
 */
int print_char(va_list args)
{
	char c;

	c = va_arg(args, int);
	write(1, &c, 1);

	return (1);
}
