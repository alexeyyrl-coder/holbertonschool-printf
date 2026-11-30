#include "main.h"
/**
 * var_detect - detecte decimalium.
 * @c: - counte of putchar
 * Return: Always counter (Success) , save pux
 */
int var_detect(char c)
{
	int i;
	char *ident = "dics%";

	for (i = 0; ident[i]; i++)
	{
		if (ident[i] == c)
			return (1);
	}

	return (0);
}
