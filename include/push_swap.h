/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 13:45:39 by ayda              #+#    #+#             */
/*   Updated: 2025/12/29 13:59:26 by ayda             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/include/libft.h"
# include <limits.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
	struct s_stack	*prev;

}					t_stack;

// STACK && UTILS
void				stack_error(t_stack **a, char **array);
void				stack_free(t_stack **stack);
int					stack_len(t_stack *stack);
bool				stack_sorted(t_stack *stack);
t_stack				*stack_last_node(t_stack *last_node);
int					stack_initialize(int argc, char **argv, t_stack **a);

// INSTUCTIONS
void				pa(t_stack **a, t_stack **b, bool check);
void				pb(t_stack **b, t_stack **a, bool check);
void				sa(t_stack **a, bool check);
void				sb(t_stack **b, bool checker);
void				ss(t_stack **a, t_stack **b, bool check);
void				ra(t_stack **a, bool check);
void				rb(t_stack **b, bool check);
void				rr(t_stack **a, t_stack **b, bool check);
void				rra(t_stack **a, bool check);
void				rrb(t_stack **b, bool check);
void				rrr(t_stack **a, t_stack **b, bool check);

// SORTING

void				sort_three(t_stack **a);
void				sort_four_five(t_stack **a, t_stack **b);
void				radix_sort(t_stack **a, t_stack **b);

#endif