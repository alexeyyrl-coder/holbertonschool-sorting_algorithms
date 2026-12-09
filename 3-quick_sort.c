#include "sort.h"

/**
 * swap - Checks if a character is lowercase
 * @x: Character to check
 * @y: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void swap(int *x, int *y)
{
	int tmp = *x;
	*x = *y;
	*y = tmp;
}

/**
 * partition - Checks if a character is lowercase
 * @array: Character to check
 * @low: Character to check
 * @high: Character to check
 * @size: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

int partition(int *array, int low, int high, size_t size)
{
	int pivot_valu = array[high];
	int i = low;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot_valu)
		{
			if (i != j)
			{
			swap(&array[i], &array[j]);
			print_array(array, size);
			}
			i++;
		}
	}

	if (i != high)
	{
		swap(&array[i], &array[high]);
		print_array(array, size);
	}

	return (i);
}

/**
 * quick_sort_recur - Checks if a character is lowercase
 * @array: Character to check
 * @low: Character to check
 * @high: Character to check
 * @size: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void quick_sort_recur(int *array, int low, int high, size_t size)
{
	if (low < high)
	{
		int pivot_ind = partition(array, low, high, size);

		quick_sort_recur(array, low, pivot_ind - 1, size);
		quick_sort_recur(array, pivot_ind + 1, high, size);
	}
}

/**
 * quick_sort - Checks if a character is lowercase
 * @array: Character to check
 * @size: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_recur(array, 0, size - 1, size);
}
