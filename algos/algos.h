/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algos.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:59:13 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 19:59:14 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGOS_H
# define ALGOS_H

# include "../main/main_utils.h"

void	complex_sort(t_list **stack_A, t_list **stack_B, int bench);
void	medium_sort(t_list **a, t_list **b, int bench);
void	simple_sort(t_list **a, t_list **b, int bench);
#endif
