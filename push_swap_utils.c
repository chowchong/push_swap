#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	int	i;

	i = 1;
	while (i < stack->size)
	{
		if (stack->values[i - 1] > stack->values[i])
			return (0);
		i++;
	}
	return (1);
}

