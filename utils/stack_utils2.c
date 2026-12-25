/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:29 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 20:00:30 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "../operations/operations.h"
#include "../utils/utils.h"

int	get_chunk_size(int size)
{
	int	chunk;

	chunk = 1;
	while (chunk * chunk < size)
		chunk++;
	return (chunk);
}

int	find_max_pos(t_list *stack)
{
	int	max;
	int	pos;

	pos = 0;
	max = find_max_index(stack);
	while (stack)
	{
		if (max == stack->index)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (pos);
}

void	buble_sort(t_list **list)
{
	int		swapped;
	t_list	*current;
	t_list	*prev;

	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		current = *list;
		prev = NULL;
		while (current && current->next)
		{
			if (*(int *)current->content > *(int *)current->next->content)
			{
				swap(&current);
				if (prev == NULL)
					*list = current;
				else
					prev->next = current;
				swapped = 1;
			}
			prev = current;
			current = current->next;
		}
	}
}

void	ranking(t_list **copy)
{
	int		i;
	t_list	*current;

	i = 0;
	current = *copy;
	while (current)
	{
		current->index = i;
		i++;
		current = current->next;
	}
}

void	set_rank(t_list **list, t_list **copy)
{
	t_list	*current_list;
	t_list	*current_copy;

	current_list = *list;
	while (current_list != NULL)
	{
		current_copy = *copy;
		while (current_copy != NULL)
		{
			if (*(int *)current_copy->content == *(int *)current_list->content)
				current_list->index = current_copy->index;
			current_copy = current_copy->next;
		}
		current_list = current_list->next;
	}
}
