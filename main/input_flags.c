/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:59:59 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 20:00:00 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main_utils.h"

int	is_flag(char *tokens)
{
	if (!ft_strncmp(tokens, "--simple", 9))
		return (2);
	else if (!ft_strncmp(tokens, "--medium", 9))
		return (3);
	else if (!ft_strncmp(tokens, "--complex", 10))
		return (4);
	else if (!ft_strncmp(tokens, "--adaptive", 11))
		return (5);
	return (0);
}

int	is_bench(char *tokens)
{
	if (!ft_strncmp(tokens, "--bench", 8))
		return (1);
	return (0);
}
