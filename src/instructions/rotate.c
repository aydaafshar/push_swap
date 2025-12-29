/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 15:03:38 by ayda              #+#    #+#             */
/*   Updated: 2025/12/29 14:00:25 by ayda             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	rotate(t_stack **a)
{
	t_stack	*last_node;

	if (a == NULL || *a == NULL || (*a)->next == NULL)
		return ;
	last_node = stack_last_node(*a);
	last_node->next = *a;
	*a = (*a)->next;
	(*a)->prev = NULL;
	last_node->next->prev = last_node;
	last_node->next->next = NULL;
}

void	ra(t_stack **a, bool check)
{
	rotate(a);
	if (!check)
		ft_putendl_fd("ra", 1);
}

void	rb(t_stack **b, bool check)
{
	rotate(b);
	if (!check)
		ft_putendl_fd("rb", 1);
}

void	rr(t_stack **a, t_stack **b, bool check)
{
	rotate(a);
	rotate(b);
	if (!check)
		ft_putendl_fd("rr", 1);
}
