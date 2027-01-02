/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   option.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 19:09:54 by ecahours          #+#    #+#             */
/*   Updated: 2027/01/02 11:17:53 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

int	get_strategy(char *str)
{
	if (ft_strcmp(str, "--simple") == 0)
		return (1);
	if (ft_strcmp(str, "--medium") == 0)
		return (2);
	if (ft_strcmp(str, "--complex") == 0)
		return (3);
	if (ft_strcmp(str, "--adaptive") == 0)
		return (4);
	else
		return (0);
}

int	find_strategy(char **argv)
{
	int	i;
	int	res;

	i = 0;
	res = 4;
	while (argv[i])
	{
		if (get_strategy(argv[i]) != 0)
			res = get_strategy(argv[i]);
		i++;
	}
	return (res);
}

int	has_bench(char **argv)
{
	int	i;

	i = 0;
	while (argv[i])
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}
