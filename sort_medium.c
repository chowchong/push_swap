/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtan <edtan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:56:06 by edtan             #+#    #+#             */
/*   Updated: 2026/12/25 20:59:51 by edtan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_back(t_ps *ps)
{
	while (ps->b.size > 0)
	{
		move_to_top(ps, &ps->b, (ps->b.size - 1));
		do_op(ps, PA);
	}
}

void	sort_medium(t_ps *ps)
{
	int	root;
	int	width;
	int	pushed;

	root = 1;
	while ((root + 1) * (root + 1) <= ps->a.size)
		root += 1;
	width = root * 14 / 10 + 1;
	pushed = 0;
	while (ps->a.size > 0)
	{
		if (ps->a.values[0] < (pushed + width))
		{
			do_op(ps, PB);
			if (ps->b.values[0] < pushed)
				do_op(ps, RB);
			pushed++;
		}
		else
			do_op(ps, RA);
	}
	push_back(ps);
}
