#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>

typedef	struct s_stack
{
	int	*values;
	int	size;
}	t_stack;

typedef enum e_method
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
} t_method;

typedef enum e_operation
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT	
}	t_operation;

typedef	struct s_array
{
	t_stack		a;
	t_stack		b;
	int			count[OP_COUNT];
	int			bench;
	t_method	method;
}	t_array;