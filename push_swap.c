/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:51:54 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 14:48:39 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_both(t_stack *a, t_stack *b)
{
	if (a)
	{
		free_stack(a);
		free(a);
	}
	if (b)
	{
		free_stack(b);
		free(b);
	}
}

static void	sort_stack(t_stack *a, t_stack *b)
{
	if (a->size == 2)
		sort_2(a);
	else if (a->size == 3)
		sort_3(a);
	else if (a->size == 4)
		sort_4(a, b);
	else if (a->size == 5)
		sort_5(a, b);
	else
		turk_algorithm(a, b);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	a = init_stack();
	b = init_stack();
	if (!a || !b)
	{
		write(2, "Error\n", 6);
		free_both(a, b);
		return (1);
	}
	fill_stack(av, a, b);
	if (a->size <= 1 || is_sorted(a) == 1)
	{
		free_both(a, b);
		return (0);
	}
	sort_stack(a, b);
	free_both(a, b);
	return (ac - ac);
}
