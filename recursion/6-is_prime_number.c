#include "main.h"

/**
 * find_prime - checks whether a number has a divisor
 * @n: number being checked
 * @guess: current divisor being tested
 *
 * Return: 1 if prime, otherwise 0
 */
int find_prime(int n, int guess)
{
	if (guess == n)
		return (1);

	if (n % guess == 0)
		return (0);

	return (find_prime(n, guess + 1));
}

/**
 * is_prime_number - checks if an integer is prime
 * @n: number to check
 *
 * Return: 1 if prime, otherwise 0
 */
int is_prime_number(int n)
{
	if (n < 2)
		return (0);

	return (find_prime(n, 2));
}
