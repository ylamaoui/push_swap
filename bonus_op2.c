/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_op2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:52:51 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:52:52 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	ra(t_stack *a)
{
	t_node	*top_node;

	if (!a || a->size < 2)
		return ;
	top_node = pop_front(a);
	add_back(a, top_node);
}

void	rb(t_stack *b)
{
	t_node	*top_node;

	if (!b || b->size < 2)
		return ;
	top_node = pop_front(b);
	add_back(b, top_node);
}

void	rr(t_stack *a, t_stack *b)
{
	t_node	*top_nodea;
	t_node	*top_nodeb;

	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	top_nodea = pop_front(a);
	add_back(a, top_nodea);
	top_nodeb = pop_front(b);
	add_back(b, top_nodeb);
}

void	rra(t_stack *a)
{
	t_node	*bottom_node;

	if (!a || a->size < 2)
		return ;
	bottom_node = pop_back(a);
	add_front(a, bottom_node);
}

void	rrb(t_stack *b)
{
	t_node	*bottom_node;

	if (!b || b->size < 2)
		return ;
	bottom_node = pop_back(b);
	add_front(b, bottom_node);
}
