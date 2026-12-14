#include "../algos/algos.h"
#include "../libft.h"
#include "../utils/utils.h"
#include "main_utils.h"
#include <stdio.h>
#include <unistd.h>

double	compute_disorder(t_list *stack);

void	adaptive_algo(t_list **stack_a, t_list **stack_b, int bench, int algo)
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
		adaptive_algo(stack_a, stack_b, bench, algo);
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
}

int	main(int ac, char **av)
{
	char	**tokens;
	t_list	*stack_a;
	t_list	*stack_b;
	int		algo;
	int		bench;

	tokens = malloc(sizeof(char *) * (words_counter(ac, av) + 1));
	bench = 0;
	stack_a = NULL;
	stack_b = NULL;
	if (!words_copy(ac, av, tokens))
		printf("error");
	algo = create_stack(tokens, &stack_a, &bench);
	if (!stack_a)
	{
		printf("error\n");
		return (1);
	}
	if (bench == 1)
		printf("bench");
	if (compute_disorder(stack_a) == 0)
		return (0);
	indexer(&stack_a);
	algo_choice(&stack_a, &stack_b, bench, algo);
	print_list(stack_a);
}
