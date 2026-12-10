#ifndef ALGOS_H
# define ALGOS_H

# include "../libft.h"
# include "../main/main_utils.h"

void	complex_sort(t_list **stack_A, t_list **stack_B, int bench);
void	medium_sort(t_list **a, t_list **b, int bench, t_bench *benchmark);
void	simple_sort(t_list **a, t_list **b, int bench);
#endif
