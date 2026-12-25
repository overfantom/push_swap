/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker_parse.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ourhoutt <ourhoutt@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/25 16:40:58 by ourhoutt         #+#    #+#              */
/*   Updated: 2026/12/25 16:47:45 by ourhoutt        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "main_utils.h"
#include <limits.h>

static int	parse_int(const char *s, int *out)
{
	long	n;
	int		sign;

	if (!s || !*s)
		return (0);
	sign = 1;
	if (*s == '+' || *s == '-')
		if (*s++ == '-')
			sign = -1;
	if (!*s)
		return (0);
	n = 0;
	while (*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		n = n * 10 + (*s++ - '0');
		if ((sign == 1 && n > INT_MAX) || (sign == -1
				&& n > (long)INT_MAX + 1))
			return (0);
	}
	*out = (int)(n * sign);
	return (1);
}

static int	append_unique_int(char *token, t_list **head)
{
	int		val;
	int		*data;
	t_list	*node;

	if (!parse_int(token, &val))
		return (0);
	if (repetition_check(*head, val))
		return (0);
	data = malloc(sizeof(int));
	if (!data)
		return (0);
	*data = val;
	node = ft_lstnew(data);
	if (!node)
		return (free(data), 0);
	ft_lstadd_back(head, node);
	return (1);
}

int	checker_create_stack(char **tokens, t_list **head)
{
	int	i;

	if (!tokens || !tokens[0])
		return (0);
	i = 0;
	while (tokens[i])
	{
		if (!append_unique_int(tokens[i], head))
			return (ft_lstclear(head, free), 0);
		i++;
	}
	return (1);
}
