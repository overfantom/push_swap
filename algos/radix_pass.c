/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_pass.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:59:27 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 21:11:21 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "../main/main_utils.h"
#include "../operations/operations.h"

static void	process_bit(t_list **a, t_list **b, t_bench *bench, int n)
{
	if (((*a)->index >> n) & 1)
	{
		rotate(a);
		write(1, "ra\n", 3);
		bench->ra++;
	}
	else
	{
		push(a, b);
		write(1, "pb\n", 3);
		bench->pb++;
	}
}

static void	restore(t_list **a, t_list **b, t_bench *bench)
{
	while (*b)
	{
		push(b, a);
		write(1, "pa\n", 3);
		bench->pa++;
	}
}

void	class_2(t_list **a, t_list **b, t_bench *bench, int n)
{
	int	i;
	int	size;

	i = 0;
	size = ft_lstsize(*a);
	while (i < size)
	{
		process_bit(a, b, bench, n);
		i++;
	}
	restore(a, b, bench);
}
