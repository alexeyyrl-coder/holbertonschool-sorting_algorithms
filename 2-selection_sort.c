#include "sort.h"

/**
 * selection_sort - Checks if a character is lowercase
 * @array: Character to check
 * @size: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void selection_sort(int *array, size_t size)
{
	size_t min;
	size_t i;
	size_t j;
	int tmp;

	if (!array || size < 2)
    	return;

	for (i = 0; i < size - 1; i++)
	{	min = i;
	
		for (j = i + 1; j < size; j++)
		{	if (array[j] < array[min])
			{
				min = j;
			}
		}

		if (min != i)
		{
			tmp = array[i];
			array[i] = array[min];
			array[min] = tmp;
			print_array(array, size);
		}
	}
}
