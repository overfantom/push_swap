/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: admobhid <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:45:13 by admobhid          #+#    #+#             */
/*   Updated: 2026/12/21 19:57:16 by admobhid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/ft_printf.h"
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
			ft_printf("ra\n");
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
			ft_printf("rra\n");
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
		ft_printf("pa\n");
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
		ft_printf("pb\n");
		benchmark.pb += 1;
	}
	push_to_a(a, b, &benchmark);
	if (bench)
		benchmark_printer(a, benchmark);
}
