/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 12:06:40 by ayda              #+#    #+#             */
/*   Updated: 2025/12/29 13:58:43 by ayda             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static t_stack	*find_highest(t_stack *a)
{
	long	highest;
	t_stack	*highest_node;

	highest = LONG_MIN;
	if (a == NULL)
		return (NULL);
	while (a)
	{
		if (a->value > highest)
		{
			highest = a->value;
			highest_node = a;
		}
		a = a->next;
	}
	return (highest_node);
}

static t_stack	*find_lowest(t_stack *a)
{
	long	lowest;
	t_stack	*lowest_node;

	lowest = LONG_MAX;
	if (a == NULL)
		return (NULL);
	while (a)
	{
		if (a->value < lowest)
		{
			lowest = a->value;
			lowest_node = a;
		}
		a = a->next;
	}
	return (lowest_node);
}

static int	find_index(t_stack *a, t_stack *cur)
{
	int	index;

	index = 0;
	while (a)
	{
		if (a == cur)
			return (index);
		a = a->next;
		index++;
	}
	return (-1);
}

void	sort_three(t_stack **a)
{
	t_stack	*highest_node;

	if (stack_sorted(*a))
		return ;
	highest_node = find_highest(*a);
	if (highest_node == *a)
		ra(a, false);
	else if ((*a)->next == highest_node)
		rra(a, false);
	if ((*a)->value > (*a)->next->value)
		sa(a, false);
}

void	sort_four_five(t_stack **a, t_stack **b)
{
	t_stack	*lowest;
	int		index;

	while (stack_len(*a) > 3)
	{
		lowest = find_lowest(*a);
		index = find_index(*a, lowest);
		if (index <= 2)
		{
			while (*a != lowest)
				ra(a, false);
		}
		else
		{
			while (*a != lowest)
				rra(a, false);
		}
		pb(b, a, false);
	}
	sort_three(a);
	while (*b)
		pa(a, b, false);
}
