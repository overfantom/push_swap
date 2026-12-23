#include "../algos/algos.h"
#include "../libft/libft.h"
#include "../utils/utils.h"
#include "main_utils.h"
#include <stdio.h>
#include <unistd.h>
#include "../ft_printf/ft_printf.h"
double	compute_disorder(t_list *stack);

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
	ft_lstclear(&copy,&del);
}

static void	run_program(t_list **stack_a, t_list **stack_b,
		int bench, int algo)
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

	if (ac == 1)
		return (0);
	tokens = malloc(sizeof(char *) * (words_counter(ac, av) + 1));
	bench = 0;
	stack_a = NULL;
	stack_b = NULL;
	if (!words_copy(ac, av, tokens))
	{
		write(2,"Error",6);
		return (1);
	}
	if(*tokens==NULL)
		return (0);
	algo = create_stack(tokens, &stack_a, &bench);
	if (!stack_a)
	{
		write(2,"Error",6);;
		return (1);
	}
	run_program(&stack_a, &stack_b, bench, algo);
	free_tokens(tokens,ac);
	free(tokens);
	ft_lstclear(&stack_a,&del);
	ft_lstclear(&stack_b,&del);
}
