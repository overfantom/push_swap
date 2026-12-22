#include "../ft_printf/ft_printf.h"
#include "../libft/libft.h"
#include "../main/main_utils.h"
#include "../operations/operations.h"
#include "../utils/utils.h"

void		benchmark_printer(t_list **stack_a, t_bench bench);
double		compute_disorder(t_list *stack);

static void	rotate_max(t_list **b, int max_index_pos, int size,
		t_bench *benchmark)
{
	int	rot;

	if (max_index_pos <= size - max_index_pos)
	{
		rot = max_index_pos;
		while (rot-- > 0)
		{
			rotate(b);
			ft_printf("rb\n");
			benchmark->rb += 1;
		}
	}
	else
	{
		rot = size - max_index_pos;
		while (rot-- > 0)
		{
			rev_rot(b);
			ft_printf("rrb\n");
			benchmark->rrb += 1;
		}
	}
}

void	bring_max_to_top(t_list **b, t_bench *benchmark)
{
	int	max_index_pos;
	int	size_b;

	if (!b || !*b)
		return ;
	size_b = ft_lstsize(*b);
	max_index_pos = find_max_pos(*b);
	if (max_index_pos == 0)
		return ;
	rotate_max(b, max_index_pos, size_b, benchmark);
}

void	push_back_to_a(t_list **a, t_list **b, t_bench *benchmark, int bench)
{
	while (b && *b)
	{
		bring_max_to_top(b, benchmark);
		push(b, a);
		ft_printf("pa\n");
		benchmark->pa += 1;
	}
	if (bench)
		benchmark_printer(a, *benchmark);
}

static void	process_chunks(t_list **a, t_list **b, t_chunk chunk,
		t_bench *benchmark)
{
	int	size;
	int	i;

	i = 0;
	size = ft_lstsize(*a);
	while (*a && i++ < size)
	{
		if ((*a)->index >= chunk.start && (*a)->index <= chunk.end)
		{
			push(a, b);
			ft_printf("pb\n");
			benchmark->pb++;
		}
		else
		{
			rotate(a);
			ft_printf("ra\n");
			benchmark->ra++;
		}
	}
}

void	medium_sort(t_list **a, t_list **b, int bench)
{
	int		chunk_size;
	t_chunk	chunk;
	t_bench	benchmark;
	t_list	*copy;

	if (!a || !*a)
		return ;
	ft_memset(&benchmark, 0, sizeof(t_bench));
	benchmark.disorder = compute_disorder(*a);
	chunk_size = get_chunk_size(ft_lstsize(*a));
	copy = ft_lstmap(*a, empty, &del);
	buble_sort(&copy);
	ranking(&copy);
	set_rank(a, &copy);
	ft_lstclear(&copy, &del);
	chunk.start = 0;
	chunk.end = chunk_size - 1;
	while (*a)
	{
		process_chunks(a, b, chunk, &benchmark);
		chunk.start = chunk.end + 1;
		chunk.end += chunk_size;
	}
	push_back_to_a(a, b, &benchmark, bench);
}
