/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:49:10 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 19:50:01 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main_utils.h"

static void	free_words(char **words)
{
	int	i;

	i = 0;
	while (words[i])
	{
		free(words[i]);
		i++;
	}
	free(words);
}

void	free_tokens(char **tokens, int count)
{
	int	i;

	if (!tokens)
		return ;
	i = 0;
	while (i < count && tokens[i])
	{
		free(tokens[i]);
		i++;
	}
	free(tokens);
}

int	words_counter(int ac, char **av)
{
	int		i;
	int		n;
	int		count;
	char	**buffer;

	i = 1;
	count = 0;
	while (i < ac)
	{
		buffer = ft_split(av[i], ' ');
		if (!buffer)
			return (-1);
		n = 0;
		while (buffer[n++])
			count++;
		free_words(buffer);
		i++;
	}
	return (count);
}

int	words_copy(int ac, char **av, char **tokens)
{
	int		i;
	int		n;
	int		index;
	char	**buffer;

	i = 1;
	index = 0;
	while (i < ac)
	{
		buffer = ft_split(av[i], ' ');
		if (!buffer)
			return (free_tokens(tokens, index), 0);
		n = 0;
		while (buffer[n])
			tokens[index++] = buffer[n++];
		free(buffer);
		i++;
	}
	tokens[index] = NULL;
	return (1);
}

int	fine_input(char *tokens)
{
	int	n;
	int	flag;

	flag = is_flag(tokens);
	if (flag)
		return (flag);
	n = 0;
	if (tokens[n] == '-' || tokens[n] == '+')
		n++;
	if (!tokens[n])
		return (0);
	while (tokens[n])
	{
		if (!ft_isdigit(tokens[n]))
			return (0);
		n++;
	}
	return (1);
}
