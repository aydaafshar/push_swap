/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 11:54:04 by ayda              #+#    #+#             */
/*   Updated: 2025/12/29 14:10:06 by ayda             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static int	check_syntax(char *str)
{
	int	i;

	if (!str || !str[0])
		return (1);
	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (str[i] == '\0')
		return (1);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (1);
		i++;
	}
	return (0);
}

static int	double_check(t_stack *a, int num)
{
	if (a == NULL)
		return (0);
	while (a)
	{
		if (a->value == num)
			return (1);
		a = a->next;
	}
	return (0);
}

static void	append_node_to_list(t_stack **a, int num)
{
	t_stack	*node;
	t_stack	*last_node;

	if (a == NULL)
		return ;
	node = (t_stack *)malloc(sizeof(t_stack));
	if (!node)
		stack_error(a, NULL);
	node->value = num;
	node->next = NULL;
	if (*a == NULL)
	{
		*a = node;
		node->prev = NULL;
	}
	else
	{
		last_node = stack_last_node(*a);
		last_node->next = node;
		node->prev = last_node;
	}
}

static int	stack_check(t_stack **a, char **argv)
{
	long	num;
	int		i;

	i = 0;
	while (argv[i])
	{
		if (check_syntax(argv[i]))
			return (1);
		num = ft_atol(argv[i]);
		if (num > INT_MAX || num < INT_MIN)
			return (1);
		if (double_check(*a, (int)num))
			return (1);
		append_node_to_list(a, (int)num);
		i++;
	}
	return (0);
}

int	stack_initialize(int argc, char **argv, t_stack **a)
{
	char	**arr;
	int		ret;

	arr = NULL;
	ret = 0;
	if (argc == 1)
		return (1);
	if (argc == 2 && argv[1][0] == '\0')
		return (1);
	if (argc == 2 && argv[1][0] != '\0')
	{
		arr = ft_split_ps(argv[1], ' ');
		if (arr == NULL)
			stack_error(a, NULL);
		ret = stack_check(a, arr + 1);
	}
	else if (argc > 2)
		ret = stack_check(a, argv + 1);
	if (ret == 1)
		stack_error(a, arr);
	if (arr != NULL)
		ft_free_arr(arr);
	return (0);
}
