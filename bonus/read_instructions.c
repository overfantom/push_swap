/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   read_instructions.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ourhoutt <ourhoutt@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/25 16:41:17 by ourhoutt         #+#    #+#              */
/*   Updated: 2026/12/25 16:41:33 by ourhoutt        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../gnl/get_next_line.h"
#include "../libft/libft.h"
#include "checker.h"

int	exec_swap_push_ops(const char *op, t_list **stack_a, t_list **stack_b)
{
	if (ft_strncmp(op, "sa", 3) == 0)
		swap(stack_a);
	else if (ft_strncmp(op, "sb", 3) == 0)
		swap(stack_b);
	else if (ft_strncmp(op, "ss", 3) == 0)
	{
		swap(stack_a);
		swap(stack_b);
	}
	else if (ft_strncmp(op, "pa", 3) == 0)
		push(stack_b, stack_a);
	else if (ft_strncmp(op, "pb", 3) == 0)
		push(stack_a, stack_b);
	else
		return (-1);
	return (0);
}

int	exec_rotate_ops(const char *op, t_list **stack_a, t_list **stack_b)
{
	if (ft_strncmp(op, "ra", 3) == 0)
		rotate(stack_a);
	else if (ft_strncmp(op, "rb", 3) == 0)
		rotate(stack_b);
	else if (ft_strncmp(op, "rr", 3) == 0)
	{
		rotate(stack_a);
		rotate(stack_b);
	}
	else if (ft_strncmp(op, "rra", 4) == 0)
		rev_rot(stack_a);
	else if (ft_strncmp(op, "rrb", 4) == 0)
		rev_rot(stack_b);
	else if (ft_strncmp(op, "rrr", 4) == 0)
	{
		rev_rot(stack_a);
		rev_rot(stack_b);
	}
	else
		return (-1);
	return (0);
}

int	exec_instruction(const char *op, t_list **stack_a, t_list **stack_b)
{
	if (!op)
		return (-1);
	if (exec_swap_push_ops(op, stack_a, stack_b) == 0)
		return (0);
	return (exec_rotate_ops(op, stack_a, stack_b));
}

int	read_and_exec_instructions(t_list **stack_a, t_list **stack_b)
{
	char	*line;
	size_t	len;
	int		i;

	line = get_next_line(0);
	while (line != NULL)
	{
		len = ft_strlen(line);
		if (len > 0 && line[len - 1] == '\n')
			line[len - 1] = '\0';
		i = exec_instruction(line, stack_a, stack_b);
		free(line);
		if (i == -1)
			return (-1);
		line = get_next_line(0);
	}
	return (0);
}
