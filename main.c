/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecahours <ecahours@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:22:40 by ecahours          #+#    #+#             */
/*   Updated: 2027/01/01 23:38:25 by ecahours         ###   ########.fr       */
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
	double	disorder;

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
	disorder = compute_disorder(a);
	if (disorder)
		sort_stack(&a, &b, &stats, find_strategy(argv));
	free_stack(&a);
	free_stack(&b);
	if (has_bench(argv))
		print_bench(&stats, disorder, find_strategy(argv));
	return (0);
}
