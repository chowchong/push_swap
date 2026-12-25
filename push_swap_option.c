/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_option.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edtan <edtan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 20:55:46 by edtan             #+#    #+#             */
/*   Updated: 2026/12/25 20:55:47 by edtan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	read_option(t_ps *ps, char *text)
{
	t_method	method;

	if (text[0] != '-' || text[1] != '-')
		return (0);
	if (same_text(text, "--bench"))
	{
		ps->bench = 1;
		return (1);
	}
	method = NONE;
	if (same_text(text, "--simple"))
		method = SIMPLE;
	if (same_text(text, "--medium"))
		method = MEDIUM;
	if (same_text(text, "--complex"))
		method = COMPLEX;
	if (same_text(text, "--adaptive"))
		method = ADAPTIVE;
	if (method == NONE || ps->method != NONE)
		return (-1);
	ps->method = method;
	return (1);
}
