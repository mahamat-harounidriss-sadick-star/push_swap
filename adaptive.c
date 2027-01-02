/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 23:45:36 by ecahours          #+#    #+#             */
/*   Updated: 2027/01/02 10:24:15 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack **a, t_stack **b, t_stats *stats)
{
	double	disorder;
	int		size;

	if (!a || !*a)
		return ;
	size = stack_size(*a);
	if (size <= 3)
		sort_small(a, b, stats);
	else if (size <= 5)
		sort_five(a, b, stats);
	else
	{
		disorder = compute_disorder(*a);
		if (disorder < 0.2)
			simple_sort(a, b, stats);
		else if (disorder < 0.5)
			medium_sort(a, b, stats);
		else
			radix_sort(a, b, stats);
	}
}
