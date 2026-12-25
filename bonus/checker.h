/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   checker.h                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ourhoutt <ourhoutt@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/25 16:41:11 by ourhoutt         #+#    #+#              */
/*   Updated: 2026/12/25 16:41:12 by ourhoutt        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../gnl/get_next_line.h"
# include "../libft/libft.h"
# include <stdlib.h>

/* Parsing & stack helpers */
int		checker_create_stack(char **tokens, t_list **head);
int		repetition_check(t_list *head, int tmp);
double	compute_disorder(t_list *stack);

/* Instruction execution */
int		exec_swap_push_ops(const char *op, t_list **stack_a, t_list **stack_b);
int		exec_rotate_ops(const char *op, t_list **stack_a, t_list **stack_b);
int		exec_instruction(const char *op, t_list **stack_a, t_list **stack_b);
int		read_and_exec_instructions(t_list **stack_a, t_list **stack_b);

/* Silent stack operations (shared with push_swap core) */
void	swap(t_list **stack);
void	push(t_list **src, t_list **dst);
void	rotate(t_list **stack);
void	rev_rot(t_list **stack);

/* Error & cleanup */
void	checker_error(t_list **stack_a, t_list **stack_b);

#endif
