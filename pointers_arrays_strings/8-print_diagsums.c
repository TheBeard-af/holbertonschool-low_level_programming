#include "main.h"
#include <stdio.h>

/**
 * print_diagsums - prints the sums of two diagonals
 * @a: pointer to the first element of the square matrix
 * @size: size of the square matrix
 *
 * Return: Nothing
 */
void print_diagsums(int *a, int size)
{
	int primary_sum;
	int secondary_sum;
	int row;

	primary_sum = 0;
	secondary_sum = 0;
	row = 0;

	while (row < size)
	{
		primary_sum += a[row * size + row];
		secondary_sum += a[row * size + (size - 1 - row)];
		row++;
	}

	printf("%d, %d\n", primary_sum, secondary_sum);
}
