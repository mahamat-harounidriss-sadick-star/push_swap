/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 19:33:59 by ecahours          #+#    #+#             */
/*   Updated: 2027/01/02 10:48:32 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_one(char *name, int nb)
{
	ft_putstr_fd(name, 2);
	ft_putnbr_fd(nb, 2);
	ft_putstr_fd(" ", 2);
}

static void	print_counts(t_stats *stats)
{
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(stats->total_ops, 2);
	ft_putstr_fd("\n", 2);
	print_one("[bench] sa: ", stats->sa);
	print_one("sb: ", stats->sb);
	print_one("ss: ", stats->ss);
	print_one("pa: ", stats->pa);
	print_one("pb: ", stats->pb);
	ft_putstr_fd("\n", 2);
	print_one("[bench] ra: ", stats->ra);
	print_one("rb: ", stats->rb);
	print_one("rr: ", stats->rr);
	print_one("rra: ", stats->rra);
	print_one("rrb: ", stats->rrb);
	print_one("rrr: ", stats->rrr);
	ft_putstr_fd("\n", 2);
}

void	print_disorder(double disorder)
{
	int	value;

	value = (int)(disorder * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(value / 100, 2);
	ft_putstr_fd(".", 2);
	if (value % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(value % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_strategy(int strategy, double disorder)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (strategy == 1)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (strategy == 2)
		ft_putstr_fd("Medium / O(n√n)\n", 2);
	else if (strategy == 3)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (disorder < 0.2)
		ft_putstr_fd("Adaptive / O(n^2)\n", 2);
	else if (disorder < 0.5)
		ft_putstr_fd("Adaptive / O(n√n)\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}

void	print_bench(t_stats *stats, double disorder, int strategy)
{
	print_disorder(disorder);
	print_strategy(strategy, disorder);
	print_counts(stats);
}
