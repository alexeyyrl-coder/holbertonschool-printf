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
		if ((format[i] == '%') && var_detect(format[i + 1]))
		{
			switch (format[i + 1])
			{
			case 'd':
				decimal_detect(argc, print_counter);
				break;
			case 's':
				string_detector(argc, print_counter);
				break;
			case 'c':
				char_detector(argc, print_counter);
				break;
			case '%':
				_putchar('%');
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
	return (0);
}
