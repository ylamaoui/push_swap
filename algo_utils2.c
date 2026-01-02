/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:52:07 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:52:08 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	update_index(t_stack *a, t_stack *b)
{
	int		i;
	int		j;
	t_node	*p;
	t_node	*p2;

	i = 0;
	j = 0;
	p = a->top;
	p2 = b->top;
	while (p)
	{
		p->index = i;
		i++;
		p = p->next;
	}
	while (p2)
	{
		p2->index = j;
		j++;
		p2 = p2->next;
	}
}

int	cost_b(t_stack *b, t_node *node)
{
	int	size;

	size = b->size;
	if (node->index <= size / 2)
		return (node->index);
	return (node->index - size);
}

int	cost_a(t_stack *a, t_node *node)
{
	int	size;

	size = a->size;
	if (node->index <= size / 2)
		return (node -> index);
	return (node->index - size);
}

int	av(int value)
{
	if (value < 0)
		value = value * (-1);
	return (value);
}

t_node	*smallest_cost(t_stack *a, t_stack *b)
{
	int		total_cost;
	int		smallest;
	t_node	*p;
	t_node	*small;

	p = b->top;
	smallest = av(cost_b(b, p)) + av(cost_a(a, p->target));
	small = b->top;
	while (p)
	{
		total_cost = av(cost_b(b, p)) + av(cost_a(a, p->target));
		if ((cost_a(a, p->target) > 0 && cost_b(b, p) > 0)
			|| (cost_a(a, p->target) < 0 && cost_b(b, p) < 0))
			total_cost = max_cost(cost_a(a, p->target), cost_b(b, p));
		if (total_cost < smallest)
		{
			smallest = total_cost;
			small = p;
		}
		p = p->next;
	}
	return (small);
}
