#include "sort.h"

/**
 * bubble_sort - Checks if a character is lowercase
 * @array: Character to check
 * @size: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void bubble_sort(int *array, size_t size)
{
	size_t j;
	size_t i;
	int temp;
	int swappe;

	if (array == NULL || size < 2)
	{
		return;
	}

	for (i = 0; i < size; i++)
	{
		swappe = 0;
	
		for (j = 0; j < size - i - 1; j++)
		{
			if (array[j] > array[j + 1])
			{
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
				swappe = 1;
				print_array(array, size);
			}

		}

		if (swappe == 0)
		{
			break;
		}


	}

}
