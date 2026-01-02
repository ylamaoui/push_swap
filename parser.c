/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:53:33 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 14:48:59 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atol(char	*str)
{
	long (sign), (result);
	sign = 1;
	result = 0;
	if (!str || str[0] == '\0')
		return (2147483649);
	while (*str == 32 || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!(*str >= '0' && *str <= '9'))
		return (2147483649);
	while (*str && *str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	if (result * sign < INT_MIN || result * sign > INT_MAX)
		return (2147483649);
	else
		return (result * sign);
}

static int	check_duplicates(t_stack *stack, int value)
{
	t_node	*top_node;

	if (!stack || stack->size == 0)
		return (0);
	top_node = stack->top;
	while (top_node)
	{
		if (top_node->content == value)
			return (1);
		top_node = top_node->next;
	}
	return (0);
}

static void	exit_error(char **arr, t_stack *a, t_stack *b)
{
	write(2, "Error\n", 6);
	if (arr)
		free_arg(arr);
	free_stack(a);
	free_stack(b);
	free(a);
	free(b);
	exit(1);
}

void	free_arg(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

void	fill_stack(char **av, t_stack *a, t_stack *b)
{
	long	i;
	t_node	*node;
	char	**arr;
	char	**tmp;

	while (*(++av))
	{
		arr = ft_split(*av, ' ');
		if (!arr || !arr[0])
			exit_error(arr, a, b);
		tmp = arr;
		while (*tmp)
		{
			i = ft_atol(*tmp);
			if (!is_valid(*tmp) || i == 2147483649 || check_duplicates(a, i))
				exit_error(arr, a, b);
			node = new_node(i);
			if (!node)
				exit_error(arr, a, b);
			add_back(a, node);
			tmp++;
		}
		free_arg(arr);
	}
}
