/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:12 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 20:00:13 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main_utils.h"
#include <stdint.h>

static int	add_number(char *token, t_list **head)
{
	long	*tmp;
	t_list	*new_node;

	tmp = malloc(sizeof(long));
	if (!tmp)
		return (0);
	*tmp = ft_atoi(token);
	if (*tmp < -2147483648 || *tmp > 2147483647)
		return (free(tmp), 0);
	if (repetition_check(*head, *tmp))
		return (free(tmp), 0);
	new_node = ft_lstnew(tmp);
	if (!new_node)
		return (free(tmp), 0);
	ft_lstadd_back(head, new_node);
	return (1);
}

static int	add_first_node(char *token, t_list **head)
{
	long	*tmp;

	tmp = malloc(sizeof(long));
	if (!tmp)
		return (0);
	*tmp = ft_atoi(token);
	if (*tmp < -2147483648 || *tmp > 2147483647)
		return (free(tmp), 0);
	*head = ft_lstnew(tmp);
	if (!*head)
		return (free(tmp), 0);
	return (1);
}

static int	process_token(char *token, t_list **head, int *bench, int *exist)
{
	int	algo;

	algo = fine_input(token);
	if (is_bench(token))
	{
		if (*bench)
			return (0);
		*bench = 1;
		return (1);
	}
	if (algo == 0 || flag_repititions(algo, *exist))
		return (0);
	if (algo >= 2 && algo <= 5)
	{
		if (*exist == 1)
			*exist = algo;
	}
	else if (!add_number(token, head))
		return (0);
	return (1);
}

static int	process_tokens(char **tokens, t_list **head, int *bench, int *exist)
{
	int	index;

	index = 1;
	while (tokens[index])
	{
		if (!process_token(tokens[index], head, bench, exist))
			return (ft_lstclear(head, free), 0);
		index++;
	}
	return (*exist);
}

int	create_stack(char **tokens, t_list **head, int *bench)
{
	int	algo;
	int	exist;

	exist = 1;
	algo = fine_input(tokens[0]);
	if (is_bench(tokens[0]))
	{
		if (*bench)
			return (0);
		*bench = 1;
	}
	else if (algo == 0)
		return (0);
	else if (algo >= 2 && algo <= 5)
		exist = algo;
	else if (!add_first_node(tokens[0], head))
		return (0);
	return (process_tokens(tokens, head, bench, &exist));
}
