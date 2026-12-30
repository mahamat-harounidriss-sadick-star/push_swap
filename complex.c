/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecahours <ecahours@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 13:57:56 by ecahours          #+#    #+#             */
/*   Updated: 2026/12/30 14:30:10 by ecahours         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_bits(int size)
{
	int	i;

	i = 0;
	size = size - 1;
	while (size > 0)
	{
		size = size >> 1;
		i++;
	}
	return (i);
}

void	radix_sort(t_stack **a, t_stack **b, t_stats *stats)
{
	int	i;
	int	size;
	int	bits;
	int	bit;

	size = stack_size(*a);
	bits = count_bits(size);
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i < size)
		{
			if ((*a)->rank >> bit & 1)
				execute_op(OP_RA, a, b, stats);
			else
				execute_op(OP_PB, a, b, stats);
			i++;
		}
		while (*b)
		{
			execute_op(OP_PA, a, b, stats);
		}
		bit++;
	}
}
