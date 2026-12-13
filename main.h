
#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>

/**
 * _printf - Produces output according to a format
 * @format: Format string
 *
 * Return: Number of characters printed
 */
int _printf(const char *format, ...);
int print_char(va_list args);
int print_string(va_list args);
int handle_format(const char *format, int *i, va_list args);
int print_number(int n);
#endif

