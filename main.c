#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_stats stats;

	stats = (t_stats){0};
	a = NULL;
	b = NULL;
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
	if (stack_size(a) <= 3)
		sort_small(&a, &b, &stats);
	else
		simple_sort(&a, &b, &stats);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
