/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:16:42 by midriss           #+#    #+#             */
/*   Updated: 2026/12/29 12:43:19 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

static void	push(t_stack **src, t_stack **dst)
{
	t_stack	*tmp;

	if (!src || !*src || !dst)
		return ;
	tmp = *src;
	*src = tmp->next;
	tmp->next = *dst;
	*dst = tmp;
}

/* pa : déplacer le sommet de B vers A. */
void	pa(t_stack **stack_a, t_stack **stack_b)
{
	push(stack_b, stack_a);
}

/* pb : déplacer le sommet de A vers B. */
void	pb(t_stack **stack_a, t_stack **stack_b)
{
	push(stack_a, stack_b);
}
