/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:53:15 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:53:22 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	a_negative(int *j, t_stack *a)
{
	while ((*j) < 0)
	{
		rra(a);
		(*j)++;
	}
}

static void	execute_r(t_stack *a, t_stack *b, t_node *node)
{
	int		i;
	int		j;

	i = cost_b(b, node);
	j = cost_a(a, node->target);
	both_negative(&i, &j, a, b);
	both_positive(&i, &j, a, b);
	b_positive(&i, b);
	a_positive(&j, a);
	b_negative(&i, b);
	a_negative(&j, a);
}

static void	final_rotation(t_stack *a)
{
	int	i;
	int	moves;
	int	s;

	i = is_small(a);
	s = a->size / 2;
	if (i <= s)
		moves = i;
	else
		moves = i - a->size;
	while (moves > 0)
	{
		ra(a);
		moves--;
	}
	while (moves < 0)
	{
		rra(a);
		moves++;
	}
}

void	turk_algorithm(t_stack *a, t_stack *b)
{
	t_node	*push_node;

	leave_three(a, b);
	sort_3(a);
	while (b->size > 0)
	{
		update_index(a, b);
		find_target(a, b);
		push_node = smallest_cost(a, b);
		execute_r(a, b, push_node);
		pa(a, b);
	}
	final_rotation(a);
}
