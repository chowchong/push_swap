/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtan <edtan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 22:48:13 by edtan             #+#    #+#             */
/*   Updated: 2026/12/25 23:30:11 by edtan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_op(char *line)
{
	int	op;

	op = 0;
	while (op < OP_COUNT)
	{
		if (same_text(line, op_name(op)))
			return (op);
		op++;
	}
	return (-1);
}

static int	read_line(char *line)
{
	ssize_t	bytes;
	char	c;
	int		i;

	i = 0;
	bytes = read(0, &c, 1);
	while (bytes == 1 && c != '\n')
	{
		if (i >= 3)
			return (-1);
		line[i] = c;
		i++;
		bytes = read(0, &c, 1);
	}
	line[i] = '\0';
	if (bytes == 0 && i == 0)
		return (0);
	if (bytes != 1)
		return (-1);
	return (1);
}

static void	run_ops(t_ps *ps)
{
	char	line[4];
	int		state;
	int		op;

	state = read_line(line);
	while (state == 1)
	{
		op = find_op(line);
		if (op == -1)
			error(ps);
		apply_op(ps, op);
		state = read_line(line);
	}
	if (state == -1)
		error(ps);
}

int	main(int argc, char **argv)
{
	t_ps	ps;

	if (argc < 2)		// (A) 只有程序名，没有参数
		return (0);
	parse(&ps, argc, argv);			// (B) 读参数
	run_ops(&ps);
	if (is_sorted(&ps.a) && ps.b.size == 0)	// (C) (D) 两个条件
		ft_putstr(1, "OK\n");
	else
		ft_putstr(1, "KO\n");
	free(ps.a.values);
	free(ps.b.values);
	return (0);
}