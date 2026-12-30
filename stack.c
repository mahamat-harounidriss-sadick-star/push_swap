/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:23:52 by ecahours          #+#    #+#             */
/*   Updated: 2026/12/30 17:01:45 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*new_node(int nb)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (node == NULL)
		return (NULL);
	node->nb = nb;
	node->next = NULL;
	return (node);
}

void	add_back(t_stack **stack, t_stack *new)
{
	t_stack	*last;

	if (*stack == NULL)
	{
		(*stack) = new;
		return ;
	}
	last = (*stack);
	while (last->next != NULL)
		last = last->next;
	last->next = new;
}

int	is_duplicate(t_stack *stack, int nb)
{
	while (stack)
	{
		if (stack->nb == nb)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	free_stack(t_stack **stack)
{
	t_stack	*tmp;

	while (*stack)
	{
		tmp = (*stack);
		(*stack) = (*stack)->next;
		free(tmp);
	}
}

int	add_number(t_stack **stack, char *str)
{
	long	nb;
	t_stack	*maillon;

	if (is_number(str) == 1)
	{
		nb = ft_atol(str);
		if (nb > 2147483647 || nb < -2147483648)
			return (0);
		if (is_duplicate(*stack, nb))
			return (0);
		maillon = new_node(nb);
		if (maillon == NULL)
			return (0);
		add_back(stack, maillon);
		return (1);
	}
	return (0);
}
