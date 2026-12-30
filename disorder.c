/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecahours <ecahours@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:22:29 by ecahours          #+#    #+#             */
/*   Updated: 2026/12/29 16:05:47 by ecahours         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *stack)
{
	double	error;
	double	paire;
	t_stack	*j;

	error = 0;
	paire = 0;
	while (stack != NULL)
	{
		j = stack->next;
		while (j != NULL)
		{
			if (stack->nb > j->nb)
				error++;
			paire++;
			j = j->next;
		}
		stack = stack->next;
	}
	if (paire == 0)
		return (0);
	return (error / paire);
}
