/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 16:24:04 by midriss           #+#    #+#             */
/*   Updated: 2026/12/31 17:04:51 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int nb)
{
	int	i;

	if (nb <= 0)
		return (0);
	i = 1;
	while (i * i <= nb)
		i++;
	return (i - 1);
}

int	max_position(t_stack *stack)
{
	int		i;
	int		pos;
	int		max;
	t_stack	*tmp;

	if (!stack)
		return (-1);
	i = 0;
	pos = 0;
	max = stack->rank;
	tmp = stack;
	while (tmp)
	{
		if (tmp->rank > max)
		{
			max = tmp->rank;
			pos = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (pos);
}

void	max_to_top(t_stack **b, t_stats *stats)
{
	int	size;
	int	pos;

	if (!b || !*b)
		return ;
	size = stack_size(*b);
	pos = max_position(*b);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			execute_op(OP_RB, NULL, b, stats);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			execute_op(OP_RRB, NULL, b, stats);
			pos++;
		}
	}
}
