/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:15 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 21:21:30 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../algos/algos.h"
#include "../ft_printf/ft_printf.h"
#include "../libft/libft.h"
#include "../utils/utils.h"
#include "main_utils.h"
#include <unistd.h>

double		compute_disorder(t_list *stack);

void	adaptive_algo(t_list **stack_a, t_list **stack_b, int bench)
{
	if (compute_disorder(*stack_a) < 0.2)
		simple_sort(stack_a, stack_b, bench);
	else if (compute_disorder(*stack_a) > 0.2
		&& compute_disorder(*stack_a) < 0.5)
		medium_sort(stack_a, stack_b, bench);
	else
		complex_sort(stack_a, stack_b, bench);
}

void	algo_choice(t_list **stack_a, t_list **stack_b, int bench, int algo)
{
	t_list	*current;

	current = *stack_a;
	while (current != NULL)
	{
		current->algo = algo;
		current = current->next;
	}
	if (algo == 2 || ft_lstsize(*stack_a) <= 5)
		simple_sort(stack_a, stack_b, bench);
	else if (algo == 3)
		medium_sort(stack_a, stack_b, bench);
	else if (algo == 4)
		complex_sort(stack_a, stack_b, bench);
	else if (algo == 5 || algo == 1)
		adaptive_algo(stack_a, stack_b, bench);
}

void	indexer(t_list **stack_a)
{
	t_list	*copy;

	copy = ft_lstmap(*stack_a, empty, &del);
	if (!copy)
		return ;
	buble_sort(&copy);
	ranking(&copy);
	set_rank(stack_a, &copy);
	ft_lstclear(&copy, &del);
}

static void	run_program(t_list **stack_a, t_list **stack_b, int bench, int algo)
{
	if (compute_disorder(*stack_a) == 0)
		return ;
	indexer(stack_a);
	algo_choice(stack_a, stack_b, bench, algo);
}

int	main(int ac, char **av)
{
	char	**tokens;
	t_list	*stack_a;
	t_list	*stack_b;
	int		algo;
	int		bench;

	init_or_free(&stack_a, &stack_b, &bench, 1);
	if (ac == 1)
		return (0);
	if (words_counter(ac, av) <= 0)
		return (write(2, "Error\n", 6), 1);
	tokens = malloc(sizeof(char *) * (words_counter(ac, av) + 1));
	if (!tokens)
		return (1);
	if (!words_copy(ac, av, tokens))
		return (free(tokens), write(2, "Error\n", 6), 1);
	if (!tokens[0])
		return (free(tokens), write(2, "Error\n", 6), 1);
	algo = create_stack(tokens, &stack_a, &bench);
	if (!stack_a)
		return (error_exit(tokens, ac, av), 1);
	run_program(&stack_a, &stack_b, bench, algo);
	free_tokens(tokens, words_counter(ac, av));
	init_or_free(&stack_a, &stack_b, &bench, 0);
	return (0);
}
