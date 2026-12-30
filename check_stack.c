/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 11:38:55 by midriss           #+#    #+#             */
/*   Updated: 2026/12/29 11:39:11 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	can_push(t_stack **stack)
{
	if (!stack || !*stack)
		return (0);
	return (1);
}

int	has_two_nodes(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next)
		return (0);
	return (1);
}
