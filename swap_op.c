/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 20:18:07 by pprejith          #+#    #+#             */
/*   Updated: 2025/09/02 00:15:37 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*pop(t_stack **stack)
{
	t_stack	*top;

	if (!*stack)
		return (NULL);
	top = *stack;
	*stack = (*stack)->next;
	top->next = NULL;
	return (top);
}

void	push(t_stack **stack, t_stack *node)
{
	if (!node)
		return ;
	node->next = *stack;
	*stack = node;
}

void	swap_elements(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!*stack || !(*stack)->next)
		return ;
	first = pop(stack);
	second = pop(stack);
	push(stack, first);
	push(stack, second);
}

void	sa(t_stack **a, int n)
{
	swap_elements(a);
	if (n)
		write(1, "sa\n", 3);
}

void	sb(t_stack **b, int n)
{
	swap_elements(b);
	if (n)
		write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b, int n)
{
	swap_elements(a);
	swap_elements(b);
	if (n)
		write(1, "ss\n", 3);
}
