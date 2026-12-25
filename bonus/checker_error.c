/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_error.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ourhoutt <ourhoutt@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/25 16:40:53 by ourhoutt         #+#    #+#              */
/*   Updated: 2026/12/25 16:40:54 by ourhoutt        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	checker_error(t_list **stack_a, t_list **stack_b)
{
	if (stack_a && *stack_a)
		ft_lstclear(stack_a, free);
	if (stack_b && *stack_b)
		ft_lstclear(stack_b, free);
	ft_putendl_fd("Error", 2);
	exit(1);
}
