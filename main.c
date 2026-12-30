#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;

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
	simple_sort(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
