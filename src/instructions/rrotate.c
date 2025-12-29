/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 15:20:58 by ayda              #+#    #+#             */
/*   Updated: 2025/12/29 14:00:16 by ayda             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	rrotate(t_stack **a)
{
	t_stack	*last_node;

	if (a == NULL || *a == NULL || (*a)->next == NULL)
		return ;
	last_node = stack_last_node(*a);
	last_node->prev->next = NULL;
	last_node->prev = NULL;
	last_node->next = *a;
	*a = last_node;
	last_node->next->prev = last_node;
}

void	rra(t_stack **a, bool check)
{
	rrotate(a);
	if (!check)
		ft_putendl_fd("rra", 1);
}

void	rrb(t_stack **b, bool check)
{
	rrotate(b);
	if (!check)
		ft_putendl_fd("rrb", 1);
}

void	rrr(t_stack **a, t_stack **b, bool check)
{
	rrotate(a);
	rrotate(b);
	if (!check)
		ft_putendl_fd("rrr", 1);
}
