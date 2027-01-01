/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idriss <idriss@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 11:25:06 by midriss           #+#    #+#             */
/*   Updated: 2027/01/01 21:19:45 by idriss           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	process_chunk(t_stack **a, t_stack **b, t_stats *stats, int range[])
{
	int	size_a;
	int	i;

	if (!a || !*a)
		return ;
	size_a = stack_size(*a);
	i = 0;
	while (i < size_a)
	{
		if ((*a)->rank >= range[0] && (*a)->rank <= range[1])
			execute_op(OP_PB, a, b, stats);
		else
			execute_op(OP_RA, a, b, stats);
		i++;
	}
}

void	push_chunks(t_stack **a, t_stack **b, t_stats *stats, int chunk_size)
{
	int	size;
	int	chunk;
	int	range[2];

	if (!a || !*a || chunk_size <= 0)
		return ;
	size = stack_size(*a);
	chunk = 0;
	while (chunk * chunk_size < size)
	{
		range[0] = chunk * chunk_size;
		range[1] = range[0] + chunk_size - 1;
		if (range[1] > size - 1)
			range[1] = size - 1;
		process_chunk(a, b, stats, range);
		chunk++;
	}
}

void	push_back(t_stack **a, t_stack **b, t_stats *stats)
{
	while (*b)
	{
		max_to_top(b, stats);
		execute_op(OP_PA, a, b, stats);
	}
}

void	medium_sort(t_stack **a, t_stack **b, t_stats *stats)
{
	int	size;
	int	chunk_size;

	size = stack_size(*a);
	if (!size)
		return ;
	chunk_size = ft_sqrt(size) * 3 / 2;
	push_chunks(a, b, stats, chunk_size);
	push_back(a, b, stats);
}
