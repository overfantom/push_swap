#ifndef MAIN_UTILS_H
# define MAIN_UTILS_H

#include "../libft/libft.h"
int			words_counter(int ac, char **av);
int			words_copy(int ac, char **av, char **tokens);
int			is_flag(char *tokens);
int			is_bench(char *tokens);
int			fine_input(char *tokens);
int			repetition_check(t_list *head, int tmp);
int			flag_repititions(int algo, int exist);
int			create_stack(char **tokens, t_list **head, int *bench);
void			print_list(t_list *list);
void    	free_tokens(char **tokens, int count);

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	double	disorder;
}			t_bench;

typedef struct s_chunk
{
	int		start;
	int		end;
}			t_chunk;

#endif
