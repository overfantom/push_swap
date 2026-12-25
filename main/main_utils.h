/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_utils.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:07 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 21:34:19 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MAIN_UTILS_H
# define MAIN_UTILS_H

# include "../libft/libft.h"

void		init_or_free(t_list **stack_a, t_list **stack_b,
				int *bench, int flag);
int			error_exit(char **tokens, int ac, char **av);
int			words_counter(int ac, char **av);
int			words_copy(int ac, char **av, char **tokens);
int			is_flag(char *tokens);
int			is_bench(char *tokens);
int			fine_input(char *tokens);
int			repetition_check(t_list *head, int tmp);
int			flag_repititions(int algo, int exist);
int			create_stack(char **tokens, t_list **head, int *bench);
void		print_list(t_list *list);
void		free_tokens(char **tokens, int count);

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
