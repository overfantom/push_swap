/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ourhoutt <ourhoutt@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/25 16:41:06 by ourhoutt         #+#    #+#              */
/*   Updated: 2026/12/25 16:41:07 by ourhoutt        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../gnl/get_next_line.h"
#include "../libft/libft.h"
#include "checker.h"

int	main(int argc, char **argv)
{
	t_list	*stack_a;
	t_list	*stack_b;

	if (argc == 1)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	if (!checker_create_stack(argv + 1, &stack_a))
		checker_error(&stack_a, &stack_b);
	if (read_and_exec_instructions(&stack_a, &stack_b) == -1)
		checker_error(&stack_a, &stack_b);
	if (compute_disorder(stack_a) == 0.0 && stack_b == NULL)
		ft_putendl_fd("OK", 1);
	else
		ft_putendl_fd("KO", 1);
	ft_lstclear(&stack_a, free);
	ft_lstclear(&stack_b, free);
	return (0);
}
