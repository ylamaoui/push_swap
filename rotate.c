/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:50:51 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:50:52 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *a)
{
	t_node	*top_node;

	if (!a || a->size < 2)
		return ;
	top_node = pop_front(a);
	add_back(a, top_node);
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	t_node	*top_node;

	if (!b || b->size < 2)
		return ;
	top_node = pop_front(b);
	add_back(b, top_node);
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	t_node	*top_nodea;
	t_node	*top_nodeb;

	if (!a || !b || b->size < 2 || a->size < 2)
		return ;
	top_nodea = pop_front(a);
	add_back(a, top_nodea);
	top_nodeb = pop_front(b);
	add_back(b, top_nodeb);
	write(1, "rr\n", 3);
}
