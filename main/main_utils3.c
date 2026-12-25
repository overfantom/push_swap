/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:59:56 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 21:23:02 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "main_utils.h"

void	init_or_free(t_list **stack_a, t_list **stack_b, int *bench, int flag)
{
	if (flag)
	{
		*stack_a = NULL;
		*stack_b = NULL;
		*bench = 0;
	}
	if (!flag)
	{
		if (*(stack_a))
			ft_lstclear((stack_a), free);
		if (*(stack_b))
			ft_lstclear((stack_b), free);
	}
}

static int	error_exit(char **tokens, int ac, char **av)
{
	free_tokens(tokens, words_counter(ac, av));
	ft_putstr_fd("Error\n", 2);
	return (1);
}
