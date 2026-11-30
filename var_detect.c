#include "main.h"
/**
 * var_detect - detecte decimalium.
 * @c: - counte of putchar
 * Return: Always counter (Success) , save 
 */
int var_detect(char c)
{
	int i;
	char *ident = "dicspux%";

	for (i = 0; ident[i]; i++)
	{
		if (ident[i] == c)
			return (1);
	}

	return (0);
}
