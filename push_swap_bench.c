/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bench.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtan <edtan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:54:21 by edtan             #+#    #+#             */
/*   Updated: 2026/12/25 20:58:17 by edtan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putnbr(int fd, int n)
{
	char	c;

	if (n >= 10)
		ft_putnbr(fd, n / 10);
	c = n % 10 + '0';
	write(fd, &c, 1);
}

static void	print_disorder(double dis)
{
	int	x;

	x = (int)(dis * 10000 + 0.5);
	ft_putstr(2, "[bench] disorder: ");
	ft_putnbr(2, x / 100);
	write(2, ".", 1);
	ft_putnbr(2, x % 100 / 10);
	ft_putnbr(2, x % 100 % 10);
	ft_putstr(2, "%\n");
}

static void	print_strategy(t_method method, t_method used)
{
	ft_putstr(2, "[bench] strategy: ");
	if (method == NONE || method == ADAPTIVE)
		ft_putstr(2, "Adaptive");
	if (method == SIMPLE)
		ft_putstr(2, "Simple");
	if (method == MEDIUM)
		ft_putstr(2, "Medium");
	if (method == COMPLEX)
		ft_putstr(2, "Complex");
	if (used == SIMPLE)
		ft_putstr(2, " / O(n^2)\n");
	if (used == MEDIUM)
		ft_putstr(2, " / O(n√n)\n");
	if (used == COMPLEX)
		ft_putstr(2, " / O(n log n)\n");
}

static void	print_counts(t_ps *ps)
{
	int	op;
	int	total;

	op = 0;
	total = 0;
	while (op < OP_COUNT)
	{
		total += ps->count[op];
		op++;
	}
	ft_putstr(2, "[bench] total_ops: ");
	ft_putnbr(2, total);
	ft_putstr(2, "\n[bench]");
	op = 0;
	while (op < OP_COUNT)
	{
		ft_putstr(2, " ");
		ft_putstr(2, op_name(op));
		ft_putstr(2, ": ");
		ft_putnbr(2, ps->count[op]);
		op++;
	}
	ft_putstr(2, "\n");
}

void	print_bench(t_ps *ps, double dis, t_method used)
{
	print_disorder(dis);
	print_strategy(ps->method, used);
	print_counts(ps);
}
