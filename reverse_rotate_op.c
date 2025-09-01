/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_op.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 00:12:00 by pprejith          #+#    #+#             */
/*   Updated: 2025/09/02 00:17:48 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack **stack)
{
	t_stack	*prev;
	t_stack	*last;

	prev = NULL;
	last = *stack;
	if (!*stack || !(*stack)->next)
		return ;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_stack **a, int n)
{
	if (!*a || !(*a)->next || !*a)
		return ;
	reverse_rotate(a);
	if (n)
		write(1, "rra\n", 4);
}

void	rrb(t_stack **b, int n)
{
	if (!*b || !(*b)->next || !*b)
		return ;
	reverse_rotate(b);
	if (n)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, int n)
{
	if ((!*a || !(*a)->next) && (!*b || !(*b)->next))
		return ;
	reverse_rotate(a);
	reverse_rotate(b);
	if (n)
		write(1, "rrr\n", 4);
}
