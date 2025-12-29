/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/18 11:52:33 by ayda              #+#    #+#             */
/*   Updated: 2025/12/29 17:59:35 by ayda             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	sortd_array(long *arr, int low, int high)
{
	int	i;
	int	j;
	int	separator;

	if (low >= high)
		return ;
	separator = arr[(low + high) / 2];
	i = low;
	j = high;
	while (i <= j)
	{
		while (arr[i] < separator)
			i++;
		while (arr[j] > separator)
			j--;
		if (i <= j)
			ft_swap_long(&arr[i++], &arr[j--]);
	}
	sortd_array(arr, low, j);
	sortd_array(arr, i, high);
}

static void	fill_array(t_stack *a, long *arr)
{
	int	i;

	i = 0;
	while (a)
	{
		arr[i++] = a->value;
		a = a->next;
	}
}

static void	index_sort(t_stack *a)
{
	int		i;
	long	*arr;
	int		size;

	size = stack_len(a);
	arr = (long *)malloc(size * sizeof(long));
	if (!arr)
		return ;
	fill_array(a, arr);
	sortd_array(arr, 0, size - 1);
	while (a)
	{
		i = 0;
		while (a->value != arr[i])
			i++;
		a->value = i;
		a = a->next;
	}
	free(arr);
}

static void	radix_sort_index(t_stack **a, t_stack **b, int bit)
{
	int	size;

	size = stack_len(*a);
	while (size--)
	{
		if (((*a)->value >> bit) & 1)
			ra(a, false);
		else
			pb(b, a, false);
	}
	size = stack_len(*b);
	while (size--)
		pa(a, b, false);
}

void	radix_sort(t_stack **a, t_stack **b)
{
	int	bitsize;
	int	bit;
	int	size;

	bitsize = 0;
	bit = 0;
	index_sort(*a);
	size = stack_len(*a);
	while ((size >> bitsize) > 0)
		bitsize++;
	while (bit < bitsize)
	{
		radix_sort_index(a, b, bit);
		bit++;
	}
}
