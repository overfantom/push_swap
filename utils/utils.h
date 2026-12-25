/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:32 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 21:16:01 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "../libft/libft.h"

int		stack_size(t_list *stack);
int		find_min(t_list *stack);
int		find_min_position(t_list *stack);
int		find_max_index(t_list *stack);
int		get_chunk_size(int size);
int		find_max_pos(t_list *stack);
void	buble_sort(t_list **list);
void	ranking(t_list **copy);
void	set_rank(t_list **list, t_list **copy);
void	del(void *node);
void	*empty(void *node);

#endif
