/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 20:01:47 by pprejith          #+#    #+#             */
/*   Updated: 2025/10/04 20:15:59 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_sign(char **ptr)
{
	int	sign;

	sign = 1;
	if (**ptr == '-' || **ptr == '+')
	{
		if (**ptr == '-')
			sign = -1;
		(*ptr)++;
	}
	return (sign);
}

static long	parse_value(char **ptr, int sign)
{
	long	value;

	value = 0;
	while (ft_isdigit(**ptr))
	{
		value = value * 10 + (**ptr - '0');
		if ((sign == 1 && value > INT_MAX) || (sign == -1
				&& value > (long)INT_MAX + 1))
			return (value * sign);
		(*ptr)++;
	}
	return (value * sign);
}

static t_stack	*parse_single_arg(char *arg)
{
	t_stack	*a;
	char	*ptr;
	long	value;

	a = NULL;
	ptr = arg;
	while (*ptr)
	{
		while (ft_isspace(*ptr))
			ptr++;
		if (!*ptr)
			break ;
		if (!ft_isdigit(*ptr))
			exit_error(&a, NULL);
		value = parse_value(&ptr, get_sign(&ptr));
		if (value < INT_MIN || value > INT_MAX)
			exit_error(&a, NULL);
		if (*ptr && !ft_isspace(*ptr))
			exit_error(&a, NULL);
		if (check_dups(a, (int)value))
			exit_error(&a, NULL);
		append_node(&a, create_node((int)value));
	}
	return (a);
}

static int	process_argument(char *arg, t_stack **a)
{
	long	value;
	t_stack	*node;

	if (!valid_number_check(arg))
		return (0);
	value = ft_atol(arg);
	if (value < INT_MIN || value > INT_MAX)
		return (0);
	if (check_dups(*a, (int)value))
		return (0);
	node = create_node((int)value);
	if (!node)
		return (0);
	append_node(a, node);
	return (1);
}

t_stack	*parse_args(int argc, char **argv)
{
	t_stack	*a;
	int		i;

	a = NULL;
	i = 0;
	if (argc == 2)
		a = parse_single_arg(argv[1]);
	else
	{
		while (++i < argc)
		{
			if (!process_argument(argv[i], &a))
				exit_error(&a, NULL);
		}
	}
	if (!a)
		exit_error(&a, NULL);
	return (a);
}
