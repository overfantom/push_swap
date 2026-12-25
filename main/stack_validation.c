/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_validation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ourhoutt <ourhoutt@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:00:18 by ourhoutt          #+#    #+#             */
/*   Updated: 2026/12/25 20:00:19 by ourhoutt         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main_utils.h"

int	repetition_check(t_list *head, int tmp)
{
	while (head)
	{
		if (*(int *)head->content == tmp)
			return (1);
		head = head->next;
	}
	return (0);
}

int	flag_repititions(int algo, int exist)
{
	return (algo >= 2 && algo <= 5 && exist >= 2 && exist <= 5);
}
