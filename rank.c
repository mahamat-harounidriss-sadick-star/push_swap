/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecahours <ecahours@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:08:25 by ecahours          #+#    #+#             */
/*   Updated: 2026/12/29 15:46:47 by ecahours         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_ranks(t_stack *stack)
{
	t_stack	*head;
	t_stack	*tmp;
	int		i;

	head = stack;
	while (head)
	{
		tmp = stack;
		i = 0;
		while (tmp)
		{
			if (tmp->nb < head->nb)
				i++;
			tmp = tmp->next;
		}
		head->rank = i;
		head = head->next;
	}
}
