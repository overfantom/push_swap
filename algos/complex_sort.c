#include "../ft_printf/ft_printf.h"
#include "../libft/libft.h"
#include "../main/main_utils.h"
#include "../operations/operations.h"
#include "../utils/utils.h"

void	benchmark_printer(t_list **stack_a, t_bench bench);
double	compute_disorder(t_list *stack);
void	class_2(t_list **a, t_list **b, t_bench *bench, int n);

void	class(t_list **a, t_list **b, t_bench *bench)
{
	int	size;
	int	n;
	int	bits;

	size = ft_lstsize(*a);
	n = 0;
	bits = 0;
	while (((size - 1) >> bits) != 0)
		bits++;
	while (n < bits)
		class_2(a, b, bench, n++);
}

void	complex_sort(t_list **a, t_list **b, int bench)
{
	t_bench	benchmark;

	ft_memset(&benchmark, 0, sizeof(t_bench));
	benchmark.disorder = compute_disorder(*a);
	class(a, b, &benchmark);
	if (bench)
		benchmark_printer(a, benchmark);
}
