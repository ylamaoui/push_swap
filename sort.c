/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:53:06 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:53:07 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_2(t_stack *a)
{
	t_node	*node;

	node = a->top;
	if (node->content > node->next->content)
		sa(a);
}

void	sort_3(t_stack *a)
{
	int	f;
	int	s;
	int	t;

	f = a->top->content;
	s = a->top->next->content;
	t = a->top->next->next->content;
	if (f < s && s > t && f < t)
	{
		sa(a);
		ra(a);
	}
	else if (f > s && s < t && f < t)
		sa(a);
	else if (f < s && s > t && f > t)
		rra(a);
	else if (f > s && s < t && f > t)
		ra(a);
	else if (f > s && s > t && f > t)
	{
		sa(a);
		rra(a);
	}
}

int	is_small(t_stack *a)
{
	int		index;
	int		small;
	int		position;
	t_node	*p;

	p = a->top->next;
	small = a->top->content;
	index = 0;
	position = 1;
	while (p)
	{
		if (p->content < small)
		{
			small = p->content;
			index = position;
		}
		p = p->next;
		position++;
	}
	return (index);
}

void	sort_4(t_stack *a, t_stack *b)
{
	int	s_index;

	s_index = is_small(a);
	if (s_index == 1)
		sa(a);
	else if (s_index == 2)
	{
		ra(a);
		ra(a);
	}
	else if (s_index == 3)
		rra(a);
	pb(a, b);
	sort_3(a);
	pa(a, b);
}

void	sort_5(t_stack *a, t_stack *b)
{
	int	s_index;

	s_index = is_small(a);
	if (s_index == 1)
		sa(a);
	else if (s_index == 2)
	{
		ra(a);
		ra(a);
	}
	else if (s_index == 3)
	{
		rra(a);
		rra(a);
	}
	else if (s_index == 4)
		rra(a);
	pb(a, b);
	sort_4(a, b);
	pa(a, b);
}
