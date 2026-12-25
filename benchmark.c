/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:35 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 21:08:46 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/ft_printf.h"
#include "main/main_utils.h"

static char	*strategy(int algo)
{
	if (algo == 2)
		return ("Simple");
	if (algo == 3)
		return ("Medium");
	if (algo == 4)
		return ("Complex");
	if (algo == 5 || algo == 1)
		return ("Adaptive");
	return (NULL);
}

void	benchmark_printer(t_list **stack_a, t_bench bench)
{
	ft_printf("[bench] disorder:	%d%%\n", (int)(bench.disorder * 100));
	ft_printf("[bench] strategy:	%s\n", strategy((*stack_a)->algo));
	ft_printf("[bench] total_ops:	%d\n", bench.sa + bench.sb + bench.ss
		+ bench.pa + bench.pb + bench.ra + bench.rb + bench.rr + bench.rra
		+ bench.rrb + bench.rrr);
	ft_printf("[bench] sa:	%d sb:	%d ss:	%d pa:	%d pb:	%d\n", bench.sa,
		bench.sb, bench.ss, bench.pa, bench.pb);
	ft_printf("[bench] ra:	%d rb:	%d rr:	%d rra:	%d rrb:	%d rrr:	%d\n",
		bench.ra, bench.rb, bench.rr, bench.rra,
		bench.rrb, bench.rrr);
}
