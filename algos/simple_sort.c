/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   simple_sort.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ourhoutt <ourhoutt@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/14 15:45:13 by ourhoutt         #+#    #+#              */
/*   Updated: 2026/12/25 16:43:54 by ourhoutt        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "../main/main_utils.h"
#include "../operations/operations.h"
#include "../utils/utils.h"

void		benchmark_printer(t_list **stack_a, t_bench bench);
double		compute_disorder(t_list *stack);

static void	rotate_min(t_list **a, int min_pos, int size, t_bench *benchmark)
{
	int	rot;

	if (min_pos <= size / 2)
	{
		while (min_pos > 0)
		{
			rotate(a);
			write(1, "ra\n", 3);
			benchmark->ra += 1;
			min_pos--;
		}
	}
	else
	{
		rot = size - min_pos;
		while (rot > 0)
		{
			rev_rot(a);
			write(1, "rra\n", 4);
			benchmark->rra += 1;
			rot--;
		}
	}
}

void	push_to_a(t_list **a, t_list **b, t_bench *benchmark)
{
	while (*b)
	{
		push(b, a);
		write(1, "pa\n", 3);
		benchmark->pa += 1;
	}
}

void	simple_sort(t_list **a, t_list **b, int bench)
{
	int		size;
	int		min_pos;
	t_bench	benchmark;

	ft_memset(&benchmark, 0, sizeof(t_bench));
	benchmark.disorder = compute_disorder(*a);
	while (*a)
	{
		min_pos = find_min_position(*a);
		size = ft_lstsize(*a);
		rotate_min(a, min_pos, size, &benchmark);
		if (size == 2)
			break ;
		push(a, b);
		write(1, "pb\n", 3);
		benchmark.pb += 1;
	}
	push_to_a(a, b, &benchmark);
	if (bench)
		benchmark_printer(a, benchmark);
}
