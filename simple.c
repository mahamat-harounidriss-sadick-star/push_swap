/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecahours <ecahours@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:23:44 by ecahours          #+#    #+#             */
/*   Updated: 2026/12/29 16:06:24 by ecahours         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	min_position(t_stack *stack)
{
	int	min;
	int	pos;
	int	i;

	min = stack->nb;
	i = 0;
	pos = 0;
	while (stack)
	{
		if (stack->nb < min)
		{
			min = stack->nb;
			pos = i;
		}
		i++;
		stack = stack->next;
	}
	return (pos);
}

int	stack_size(t_stack *stack)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

void	min_to_top(t_stack **a, t_stack **b, t_stats *stats)
{
	int	pos;
	int	size;

	size = stack_size(*a);
	pos = min_position(*a);
	if (size - pos > pos)
	{
		while (pos > 0)
		{
			execute_op(OP_RA, a, b, stats);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			execute_op(OP_RRA, a, b, stats);
			pos++;
		}
	}
}

void	simple_sort(t_stack **a, t_stack **b, t_stats *stats)
{
	int	size_a;
	int	size_b;

	size_a = stack_size(*a);
	size_b = stack_size(*b);
	while (size_a != 0)
	{
		min_to_top(a, b, stats);
		execute_op(OP_PB, a, b, stats);
		size_a--;
		size_b++;
	}
	while (size_b != 0)
	{
		execute_op(OP_PA, a, b, stats);
		size_b--;
	}
}
