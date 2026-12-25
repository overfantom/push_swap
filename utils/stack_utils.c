/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:24 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 20:00:25 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../operations/operations.h"

void	del(void *node)
{
	free(node);
}

void	*empty(void *node)
{
	int	*copy;

	copy = malloc(sizeof(int));
	if (!copy)
		return (NULL);
	*copy = *(int *)node;
	return (copy);
}

int	find_min(t_list *stack)
{
	int	min;

	if (!stack)
		return (0);
	min = *(int *)stack->content;
	while (stack)
	{
		if (min > *(int *)stack->content)
			min = *(int *)stack->content;
		stack = stack->next;
	}
	return (min);
}

int	find_min_position(t_list *stack)
{
	int	min;
	int	pos;

	if (!stack)
		return (-1);
	pos = 0;
	min = find_min(stack);
	while (stack)
	{
		if (*(int *)stack->content == min)
			return (pos);
		stack = stack->next;
		pos++;
	}
	return (-1);
}

int	find_max_index(t_list *stack)
{
	int	max;

	if (!stack)
		return (0);
	max = stack->index;
	while (stack)
	{
		if (max < stack->index)
			max = stack->index;
		stack = stack->next;
	}
	return (max);
}
