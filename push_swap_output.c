#include "push_swap.h"

static const char	*op_name(t_op op)
{
	static const char	*names[OP_COUNT] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};

	return (names[op]);
}

void	do_op(t_ps *ps, t_op op)
{
	apply_op(ps, op);
	ft_putstr(1, op_name(op));
	ft_putstr(1, "\n");
}

move_to_top