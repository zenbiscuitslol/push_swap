/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_functions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 14:56:52 by pprejith          #+#    #+#             */
/*   Updated: 2025/09/08 14:59:31 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_node(int value)
{
	t_stack	*node;

	node = (t_stack *)malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	return (node);
}

void	append_node(t_stack **stack, t_stack *node)
{
	t_stack	*temp;

	temp = *stack;
	if (!*stack)
	{
		*stack = node;
		return ;
	}
	while (temp->next)
		temp = temp->next;
	temp->next = node;
}

int	stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	find_position(t_stack *stack, int target_pos)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->index == target_pos)
			return (pos);
		pos++;
		stack = stack->next;
	}
	return (-1);
}

void	free_stack(t_stack **stack)
{
	t_stack	*temp;

	if (!stack)
		return ;
	while (*stack)
	{
		temp = (*stack)->next;
		free(*stack);
		*stack = temp;
	}
	*stack = NULL;
}
