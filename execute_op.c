/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:01:19 by midriss           #+#    #+#             */
/*   Updated: 2026/12/29 12:36:34 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	execute_swap(t_operation op, t_stack **a, t_stack **b, t_stats *stats)
{
	if (op == OP_SA && has_two_nodes(a))
	{
		sa(a);
		stats->sa++;
		return (1);
	}
	else if (op == OP_SB && has_two_nodes(b))
	{
		sb(b);
		stats->sb++;
		return (1);
	}
	else if (op == OP_SS && (has_two_nodes(a) || has_two_nodes(b)))
	{
		sa(a);
		sb(b);
		stats->ss++;
		return (1);
	}
	return (0);
}

int	execute_push(t_operation op, t_stack **a, t_stack **b, t_stats *stats)
{
	if (op == OP_PA && can_push(b))
	{
		pa(a, b);
		stats->pa++;
		return (1);
	}
	else if (op == OP_PB && can_push(a))
	{
		pb(a, b);
		stats->pb++;
		return (1);
	}
	return (0);
}

int	execute_rotate(t_operation op, t_stack **a, t_stack **b, t_stats *stats)
{
	if (op == OP_RA && has_two_nodes(a))
	{
		ra(a);
		stats->ra++;
		return (1);
	}
	else if (op == OP_RB && has_two_nodes(b))
	{
		rb(b);
		stats->rb++;
		return (1);
	}
	else if (op == OP_RR && (has_two_nodes(a) || has_two_nodes(b)))
	{
		ra(a);
		rb(b);
		stats->rr++;
		return (1);
	}
	return (0);
}

int	execute_reverse_rotate(t_operation op, t_stack **a, t_stack **b,
		t_stats *stats)
{
	if (op == OP_RRA && has_two_nodes(a))
	{
		rra(a);
		stats->rra++;
		return (1);
	}
	else if (op == OP_RRB && has_two_nodes(b))
	{
		rrb(b);
		stats->rrb++;
		return (1);
	}
	else if (op == OP_RRR && (has_two_nodes(a) || has_two_nodes(b)))
	{
		rra(a);
		rrb(b);
		stats->rrr++;
		return (1);
	}
	return (0);
}

void	execute_op(t_operation op, t_stack **a, t_stack **b, t_stats *stats)
{
	int	done;

	done = 0;
	if (op == OP_PA || op == OP_PB)
		done = execute_push(op, a, b, stats);
	else if (op == OP_SA || op == OP_SB || op == OP_SS)
		done = execute_swap(op, a, b, stats);
	else if (op == OP_RA || op == OP_RB || op == OP_RR)
		done = execute_rotate(op, a, b, stats);
	else
		done = execute_reverse_rotate(op, a, b, stats);
	if (done)
	{
		stats->total_ops++;
		print_op(op);
	}
}
