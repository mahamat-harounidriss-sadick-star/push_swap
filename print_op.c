/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: midriss <mdriss@learner.42.tech>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 12:28:14 by midriss           #+#    #+#             */
/*   Updated: 2026/12/29 12:35:29 by midriss          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_op(t_operation op)
{
	if (op == OP_PA)
		write(1, "pa\n", 3);
	else if (op == OP_PB)
		write(1, "pb\n", 3);
	else if (op == OP_SA)
		write(1, "sa\n", 3);
	else if (op == OP_SB)
		write(1, "sb\n", 3);
	else if (op == OP_SS)
		write(1, "ss\n", 3);
	else if (op == OP_RA)
		write(1, "ra\n", 3);
	else if (op == OP_RB)
		write(1, "rb\n", 3);
	else if (op == OP_RR)
		write(1, "rr\n", 3);
	else if (op == OP_RRA)
		write(1, "rra\n", 4);
	else if (op == OP_RRB)
		write(1, "rrb\n", 4);
	else if (op == OP_RRR)
		write(1, "rrr\n", 4);
}
