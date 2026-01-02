/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:52:14 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:52:15 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	leave_three(t_stack *a, t_stack *b)
{
	int	i;

	i = a->size;
	while (i > 3)
	{
		pb(a, b);
		i--;
	}
}

static t_node	*t_small(t_stack *a, t_node *best_target)
{
	int		small;
	t_node	*p;

	p = a->top->next;
	small = a->top->content;
	best_target = a->top;
	while (p)
	{
		if (p->content < small)
		{
			small = p->content;
			best_target = p;
		}
		p = p->next;
	}
	return (best_target);
}

static t_node	*target_h(t_stack *a, t_node *nb)
{
	t_node	*pa;
	t_node	*best_target;

	best_target = NULL;
	pa = a->top;
	while (pa)
	{
		if ((pa->content > nb->content) && ((best_target == NULL)
				|| (pa->content < best_target->content)))
			best_target = pa;
		pa = pa->next;
	}
	if (best_target == NULL)
		best_target = t_small(a, best_target);
	return (best_target);
}

void	find_target(t_stack *a, t_stack *b)
{
	t_node	*p;
	t_node	*p2;

	p = a->top;
	p2 = b->top;
	while (p2)
	{
		p2->target = target_h(a, p2);
		p2 = p2->next;
	}
}

int	max_cost(int cost_a, int cost_b)
{
	if (av(cost_a) > av(cost_b))
		return (av(cost_a));
	return (av(cost_b));
}
