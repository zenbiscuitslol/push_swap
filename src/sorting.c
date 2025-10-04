/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 16:07:30 by pprejith          #+#    #+#             */
/*   Updated: 2025/10/04 20:15:26 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **stack, t_stack *node)
{
	if (!node)
		return ;
	node->next = *stack;
	*stack = node;
}

void	sort_three(t_stack **stack)
{
	int	a;
	int	b;
	int	c;

	a = (*stack)->index;
	b = (*stack)->next->index;
	c = (*stack)->next->next->index;
	if (a < b && b < c)
		return ;
	if (a < c && c < b)
	{
		sa(stack, 1);
		ra(stack, 1);
	}
	else if (b < a && a < c)
		sa(stack, 1);
	else if (b < c && c < a)
		ra(stack, 1);
	else if (c < a && a < b)
		rra(stack, 1);
	else if (c < b && b < a)
	{
		sa(stack, 1);
		rra(stack, 1);
	}
}

void	sort_four_five(t_stack **stack_a, t_stack **stack_b, int size)
{
	int	i;
	int	target;

	i = 0;
	target = 2 - (size == 4);
	while (i < target)
	{
		if ((*stack_a)->index == 0)
		{
			pb(stack_a, stack_b, 1);
			i++;
		}
		else if (size == 5 && (*stack_a)->index == 1)
		{
			pb(stack_a, stack_b, 1);
			i++;
		}
		else
			ra(stack_a, 1);
	}
	sort_three(stack_a);
	while (*stack_b)
		pa(stack_a, stack_b, 1);
	if ((*stack_a)->index > (*stack_a)->next->index)
		sa(stack_a, 1);
}
