#include "push_swap.h"

void	sort_complex(t_ps *ps)
{
	int	bit;
	int	size;
	int	i;

	size = ps->a.size;
	bit = 0;
	while (!is_sorted(&ps->a))
	{
		i = 0;
		while (i < size)
		{
			if ((ps->a.values[0] >> bit) & 1)
				do_op(ps, RA);
			else
				do_op(ps, PB);
			i++;
		}
		while (ps->b.size > 0)
			do_op(ps, PA);
		bit++;
	}
}
