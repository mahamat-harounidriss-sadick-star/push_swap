/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:22:40 by ecahours          #+#    #+#             */
/*   Updated: 2026/12/30 17:22:35 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_stack(t_stack **a, t_stack **b, t_stats *stats)
{
	if (stack_size(*a) <= 3)
		sort_small(a, b, stats);
	else if (stack_size(*a) <= 5)
		sort_five(a, b, stats);
	else
		simple_sort(a, b, stats);
	set_ranks(*a);
	radix_sort(a, b, stats);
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
	sort_stack(&a, &b, &stats);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
