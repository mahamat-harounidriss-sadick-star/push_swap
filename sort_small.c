/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 17:02:29 by midriss           #+#    #+#             */
/*   Updated: 2026/12/30 17:22:40 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_small(t_stack **a, t_stack **b, t_stats *stats)
{
	int	first;
	int	second;
	int	third;

	if (!has_two_nodes(a))
		return ;
	if (stack_size(*a) == 3)
	{
		first = (*a)->nb;
		second = (*a)->next->nb;
		third = (*a)->next->next->nb;
		if (first > second && first > third)
			execute_op(OP_RA, a, b, stats);
		else if (second > first && second > third)
			execute_op(OP_RRA, a, b, stats);
	}
	if ((*a)->nb > (*a)->next->nb)
		execute_op(OP_SA, a, b, stats);
}

void	sort_five(t_stack **a, t_stack **b, t_stats *stats)
{
	while (stack_size(*a) > 3)
	{
		min_to_top(a, b, stats);
		execute_op(OP_PB, a, b, stats);
	}
	sort_small(a, b, stats);
	while (*b)
		execute_op(OP_PA, a, b, stats);
}
