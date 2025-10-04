/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pprejith <pprejith@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 20:19:25 by pprejith          #+#    #+#             */
/*   Updated: 2025/10/04 20:16:20 by pprejith         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../includes/libft/libft.h"
# include <limits.h>
# include <stdbool.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

t_stack				*pop(t_stack **stack);
int					find_position(t_stack *stack, int target_pos);
int					stack_size(t_stack *stack);
bool				valid_number_check(char *str);
int					check_dups(t_stack *stack, int value);
void				exit_error(t_stack **a, t_stack **b);
t_stack				*create_node(int value);
void				append_node(t_stack **stack, t_stack *node);
int					stack_size(t_stack *stack);
void				free_stack(t_stack **stack);
int					ft_isspace(int c);
void				pa(t_stack **a, t_stack **b, int n);
void				pb(t_stack **a, t_stack **b, int n);
void				rra(t_stack **a, int n);
void				rrb(t_stack **b, int n);
void				rrr(t_stack **a, t_stack **b, int n);
void				ra(t_stack **a, int n);
void				rb(t_stack **b, int n);
void				rr(t_stack **a, t_stack **b, int n);
void				sort_three(t_stack **stack);
void				sort_four_five(t_stack **stack_a, t_stack **stack_b,
						int size);
void				sa(t_stack **a, int n);
void				sb(t_stack **b, int n);
void				ss(t_stack **a, t_stack **b, int n);
void				push(t_stack **stack, t_stack *node);
void				k_sort(t_stack **stack_a, t_stack **stack_b, int size);
long				ft_atol(const char *str);
int					is_sorted(t_stack *stack);
void				assign_indexes(t_stack *stack);
t_stack				*parse_args(int argc, char **argv);

#endif