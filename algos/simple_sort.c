#include "../ft_printf/ft_printf.h"
#include "../libft.h"
#include "../main/main_utils.h"
#include "../operations/operations.h"
#include "../utils/utils.h"

void		benchmark_printer(t_bench bench);

static void	rotate_min(t_list **a, int min_pos, int size, t_bench *benchmark)
{
	int	rot;

	if (min_pos <= size / 2)
	{
		while (min_pos > 0)
		{
			rotate(a);
			ft_printf("ra\n");
			benchmark->ra += 1;
			min_pos--;
		}
	}
	else
	{
		rot = size - min_pos;
		while (rot > 0)
		{
			rev_rot(a);
			ft_printf("rra\n");
			benchmark->rra += 1;
			rot--;
		}
	}
}

void	simple_sort(t_list **a, t_list **b, int bench)
{
	int		size;
	int		min_pos;
	t_bench	benchmark;

	ft_memset(&benchmark, 0, sizeof(t_bench));
	while (*a)
	{
		min_pos = find_min_position(*a);
		size = ft_lstsize(*a);
		rotate_min(a, min_pos, size, &benchmark);
		if(size==2)
			break;
		push(a, b);
		ft_printf("pb\n");
		benchmark.pb += 1;
	}
	while (*b)
	{
		push(b, a);
		ft_printf("pa\n");
		benchmark.pa += 1;
	}
	if (bench)
		benchmark_printer(benchmark);
}
