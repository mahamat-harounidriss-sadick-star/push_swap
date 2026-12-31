/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:22:40 by ecahours          #+#    #+#             */
/*   Updated: 2026/12/31 17:23:19 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_stack(t_stack **a, t_stack **b, t_stats *stats, int strategy)
{
	if (strategy == 1)
		simple_sort(a, b, stats);
	else if (strategy == 2)
	{
		set_ranks(*a);
		medium_sort(a, b, stats);
	}
	else if (strategy == 3)
	{
		set_ranks(*a);
		radix_sort(a, b, stats);
	}
	else if (stack_size(*a) <= 3)
		sort_small(a, b, stats);
	else if (stack_size(*a) <= 5)
		sort_five(a, b, stats);
	else
	{
		set_ranks(*a);
		radix_sort(a, b, stats);
	}
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_stats	stats;

	a = NULL;
	b = NULL;
	stats = (t_stats){0};
	if (fill_stack(&a, argc, argv) == 0)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (argc < 2)
		return (0);
	if (compute_disorder(a) == 0)
	{
		free_stack(&a);
		free_stack(&b);
		return (0);
	}
	sort_stack(&a, &b, &stats, find_strategy(argv));
	free_stack(&a);
	free_stack(&b);
	return (0);
}
