#include "main.h"
#include <stdio.h>

/**
 * decimal_detect - detecte decimalium.
 * @take: - take variable of item.
 * @counter: - counte of putchar
 * Return: Always counter (Success)
 */
int decimal_detect(va_list take, int counter)
{
	int n;
	long num;
	int i;
	int divizoruss;
	int zoro = 1;

	n = va_arg(take, int);
	num = n;
	if (num < 0)
	{
		_putchar('-');
		counter++;
		num = -num;
	}

	if (num > 9)
	{
	for (divizoruss = 1; num / divizoruss >= 10; divizoruss *= 10)
	{
		zoro++;
	}

		for (i = 0; i < zoro; i++)
		{
			_putchar('0' + num / divizoruss);
			num = num % divizoruss;
			divizoruss /= 10;
			counter++;
		}
	}
	else
	{
		_putchar('0' + num);
		counter++;
	}

	return (counter);
}

/**
 * char_detector - detecte decimalium.
 * @take: - take variable of item.
 * @counter: - counte of putchar
 * Return: Always counter (Success)
 */
int char_detector(va_list take, int counter)
{
	char biz;

	biz = va_arg(take, int);

	_putchar(biz);
	counter++;



	return (counter);
}

/**
 * string_detector - detecte decimalium.
 * @take: - take variable of item.
 * @counter: - counte of putchar
 * Return: Always counter (Success)
 */
int string_detector(va_list take, int counter)
{
	char *bzbz;
	char *nill = {"(null)"};
	int i;

	bzbz = va_arg(take, char*);
	if (bzbz == NULL)
	{
		bzbz = nill;
	}


	for (i = 0; bzbz[i] != '\0'; i++)
	{
		_putchar(bzbz[i]);
		counter++;
	}

	return (counter);

}

/**
 * unisigne_detector - detecte decimalium.
 * @take: - take variable of item.
 * @counter: - counte of putchar
 * Return: Always counter (Success)
 */
int unisigne_detector(va_list take, int counter)
{

}

/**
 * unisigne_detector - detecte decimalium.
 * @take: - take variable of item.
 * @counter: - counte of putchar
 * Return: Always counter (Success)
 */
int octal_detector(va_list take, int counter)
{

}