/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ecahours <ecahours@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:23:03 by ecahours          #+#    #+#             */
/*   Updated: 2027/01/01 23:39:04 by ecahours         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stats
{
	int				total_ops;
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_stats;

typedef enum e_operation
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
}					t_operation;

typedef struct s_stack
{
	int				nb;
	struct s_stack	*next;
	int				rank;
}					t_stack;

void				sa(t_stack **a);
void				sb(t_stack **b);
void				ss(t_stack **a, t_stack **b);

void				pa(t_stack **a, t_stack **b);
void				pb(t_stack **a, t_stack **b);

void				ra(t_stack **a);
void				rb(t_stack **b);
void				rr(t_stack **a, t_stack **b);

void				rra(t_stack **a);
void				rrb(t_stack **b);
void				rrr(t_stack **a, t_stack **b);

void				execute_op(t_operation op, t_stack **a, t_stack **b,
						t_stats *stats);

int					execute_rotate(t_operation op, t_stack **a, t_stack **b,
						t_stats *stats);

int					execute_push(t_operation op, t_stack **a, t_stack **b,
						t_stats *stats);

int					execute_swap(t_operation op, t_stack **a, t_stack **b,
						t_stats *stats);

int					execute_reverse_rotate(t_operation op, t_stack **a,
						t_stack **b, t_stats *stats);

int					can_push(t_stack **stack);
int					has_two_nodes(t_stack **stack);
void				print_op(t_operation op);

t_stack				*new_node(int nb);
void				add_back(t_stack **stack, t_stack *new);
int					is_number(char *str);
long				ft_atol(char *str);
int					is_duplicate(t_stack *stack, int nb);
void				free_stack(t_stack **stack);
int					add_number(t_stack **stack, char *str);
int					fill_stack(t_stack **stack, int argc, char **argv);
double				compute_disorder(t_stack *stack);
int					min_position(t_stack *stack);
int					stack_size(t_stack *stack);
void				min_to_top(t_stack **a, t_stack **b, t_stats *stats);
void				simple_sort(t_stack **a, t_stack **b, t_stats *stats);
void				sort_small(t_stack **a, t_stack **b, t_stats *stats);
void				sort_five(t_stack **a, t_stack **b, t_stats *stats);
void				set_ranks(t_stack *stack);
int					count_bits(int size);
void				radix_sort(t_stack **a, t_stack **b, t_stats *stats);
int					get_strategy(char *str);
int					ft_strcmp(char *s1, char *s2);
int					find_strategy(char **argv);

void				medium_sort(t_stack **a, t_stack **b, t_stats *stats);
void				push_chunks(t_stack **a, t_stack **b, t_stats *stats,
						int chunk_size);
int					max_position(t_stack *stack);
void				max_to_top(t_stack **b, t_stats *stats);
void				push_back(t_stack **a, t_stack **b, t_stats *stats);
void				process_chunk(t_stack **a, t_stack **b, t_stats *stats,
						int range[]);
int					ft_sqrt(int nb);
int					has_bench(char **argv);

void				ft_putchar_fd(char c, int fd);
void				ft_putstr_fd(char *s, int fd);
void				ft_putnbr_fd(int n, int fd);
void				print_bench(t_stats *stats, double disorder, int strategy);
void				print_strategy(int strategy, double disorder);
void				adaptive_sort(t_stack **a, t_stack **b, t_stats *stats);

#endif
