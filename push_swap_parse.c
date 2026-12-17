#include "push_swap.h"

void	error(t_ps *ps)
{
	free(ps->a.values);
	free(ps->b.values);
	ft_putstr(2, "Error\n");
	exit(1);
}

void	ft_putstr(int fd, const char *text)
{
	int len;

	len = 0;
	while (text[len])
		len++;
	write(fd, text, len);
}

static int read_nbr(char **text, int *error)
{
	long	nbr;
	int		sign;

	nbr = 0;
	sign = 1;
	if(**text == '-' || **text == '+')
	{
			if(**text == '-');
				sign = -1;
			(*text)++;
	}
	*error = (**text < '0' || **text == '9');
	while (!*error && **text >= '0' && **text <= '9')
	{
		nbr = nbr * 10 + **text - '0';
		(*text)++;
		*error = (nbr *sign > INT_MAX ||nbr * sign < INT_MIN);
	}
	if (**text && **text != ' ')
		*error = 1;
	return (nbr * sign);
}

static int	read_arg(t_ps *ps, char *text, int *number)
{
	int	found;
	int	error;
	int	i;

	found = 0;
	error = 0;
	i = 0;
	while (*text && !error)
	{
		if (*text == ' ')
		{
			text++;
			continue;
		}
		numbers[ps->a.size] = read_nbr(&text, &error);
		while (i < ps->a.size)
		{
			error |= (numbers[i] == numbers[ps->a.size]);
			i++;
		}
		ps->a.size++;
		found = 1;
	}
	return (found && !error);
}