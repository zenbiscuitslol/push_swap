/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   k_sort.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 14:53:32 by pprejith          #+#    #+#             */
/*   Updated: 2025/10/04 19:59:10 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_sqrt(int n)
{
	int	x;
	int	y;

	x = n;
	y = 1;
	if (n < 0)
		return (-1);
	if (n == 0 || n == 1)
		return (n);
	while (x > y)
	{
		x = (x + y) / 2;
		y = n / x;
	}
	return (x);
}

static void	push_back(t_stack **stack_a, t_stack **stack_b, int count)
{
	int	pos;
	int	size;

	while (*stack_b)
	{
		if ((*stack_b)->index == count - 1)
		{
			pa(stack_a, stack_b, 1);
			count--;
		}
		else
		{
			pos = find_position(*stack_b, count - 1);
			size = stack_size(*stack_b);
			if (pos == -1)
				break ;
			if (pos <= size / 2)
				rb(stack_b, 1);
			else
				rrb(stack_b, 1);
		}
	}
}

void	k_sort(t_stack **stack_a, t_stack **stack_b, int size)
{
	int	range;
	int	count;

	range = get_sqrt(size) * 14 / 10;
	count = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index <= count)
		{
			pb(stack_a, stack_b, 1);
			rb(stack_b, 1);
			count++;
		}
		else if ((*stack_a)->index <= count + range)
		{
			pb(stack_a, stack_b, 1);
			count++;
		}
		else
			ra(stack_a, 1);
	}
	push_back(stack_a, stack_b, count);
}
