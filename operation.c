#include "pushs_swap.h"

static void	swap(t_stack *stack)
{
	int	tmp;

	tmp = stack->stack[0];
	stack->value[0] = stack->value[1];
	stack->value[1] = stack->value[0];
}

static void push(t_stack *from, t_stack *to)
{
	
}