/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 21:23:54 by pprejith          #+#    #+#             */
/*   Updated: 2025/09/01 21:56:25 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack **a, t_stack **b, int n)
{
	t_stack	*b_element;

	if (!*b)
		return ;
	b_element = pop(b);
	push(a, b_element);
	if (n)
		write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b, int n)
{
	t_stack	*a_element;

	if (!*a)
		return ;
	a_element = pop(a);
	push(b, a_element);
	if (n)
		write(1, "pb\n", 3);
}
