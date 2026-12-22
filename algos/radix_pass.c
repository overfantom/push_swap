#include "../ft_printf/ft_printf.h"
#include "../libft/libft.h"
#include "../main/main_utils.h"
#include "../operations/operations.h"

static void	process_bit(t_list **a, t_list **b, t_bench *bench, int n)
{
	if (((*a)->index >> n) & 1)
	{
		rotate(a);
		ft_printf("ra\n");
		bench->ra++;
	}
	else
	{
		push(a, b);
		ft_printf("pb\n");
		bench->pb++;
	}
}

static void	restore(t_list **a, t_list **b, t_bench *bench)
{
	while (*b)
	{
		push(b, a);
		ft_printf("pa\n");
		bench->pa++;
	}
}

void	class_2(t_list **a, t_list **b, t_bench *bench, int n)
{
	int	i;
	int	size;

	i = 0;
	size = ft_lstsize(*a);
	while (i < size)
	{
		process_bit(a, b, bench, n);
		i++;
	}
	restore(a, b, bench);
}
