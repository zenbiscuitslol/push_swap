/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 21:55:49 by pprejith          #+#    #+#             */
/*   Updated: 2025/09/02 00:14:18 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!*stack || !(*stack)->next)
		return ;
	first = pop(stack);
	first->next = NULL;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
}

void	ra(t_stack **a, int n)
{
	if (!*a || !(*a)->next || !*a)
		return ;
	rotate(a);
	if (n)
		write(1, "ra\n", 3);
}

void	rb(t_stack **b, int n)
{
	if (!*b || !(*b)->next || !*b)
		return ;
	rotate(b);
	if (n)
		write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, int n)
{
	if ((!*a || !(*a)->next) && (!*b || !(*b)->next))
		return ;
	rotate(a);
	rotate(b);
	if (n)
		write(1, "rr\n", 3);
}
