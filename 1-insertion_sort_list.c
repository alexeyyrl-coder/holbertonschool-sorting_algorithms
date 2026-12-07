#include "sort.h"

/**
 * insertion_sort_list - Checks if a character is lowercase
 * @list: Character to check
 * Return: 1 if lowercase, 0 otherwise
 */

void insertion_sort_list(listint_t **list)
{
	listint_t *cursor;
	listint_t *temp_prev;
	listint_t *temp_next;
	listint_t *temp_before;
	listint_t *next_trust;

	if (!list || !*list || !(*list)->next)
	{
		return;
	}
	for (cursor = (*list)->next; cursor != NULL; cursor = next_trust)
	{
		next_trust = cursor->next;
		while (cursor->prev != NULL && cursor->prev->n > cursor->n)
		{
			temp_prev = cursor->prev;
			temp_before = temp_prev->prev;
			temp_next = cursor->next;

			cursor->next = cursor->prev;
			cursor->prev = temp_before;
			temp_prev->prev = cursor;
			temp_prev->next = temp_next;

			if (temp_next != NULL)
			{
				temp_next->prev = temp_prev;
			}
			if (temp_before != NULL)
			{
				temp_before->next = cursor;
			}
			else
			{
				*list = cursor;
			}

			print_list(*list);
		}
	}
}
