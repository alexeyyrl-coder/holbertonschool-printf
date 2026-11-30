#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>
#include "main.h"


int _putchar(char c)
{
	return (write(1, &c, 1));
}


int _printf(const char *format, ...)
{
	int i;
	va_list argc;
	int print_counter = 0;

	va_start(argc, format);

	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%' && format[i + 1] == '\0')
		{
			va_end(argc);
			return (-1);
		}

		if ((format[i] == '%') && var_detect(format[i + 1]))
		{
			
			switch (format[i + 1])
			{
			case 'i':
			case 'd':
				print_counter = decimal_detect(argc, print_counter);
				break;
			case 's':
				print_counter = string_detector(argc, print_counter);
				break;
			case 'c':
				print_counter = char_detector(argc, print_counter);
				break;
			case ' ':
			case '%':
				_putchar('%');
				print_counter++;
				break;
			
			default:
				break;
			}
			i++;
		}
		else
		{
			_putchar(format[i]);
			print_counter++;
		}
	}

	va_end(argc);
	return (print_counter);
}
