/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:50:44 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:50:45 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *a)
{
	t_node	*bottom_node;

	if (!a || a->size < 2)
		return ;
	bottom_node = pop_back(a);
	add_front(a, bottom_node);
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	t_node	*bottom_node;

	if (!b || b->size < 2)
		return ;
	bottom_node = pop_back(b);
	add_front(b, bottom_node);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	t_node	*bottom_nodea;
	t_node	*bottom_nodeb;

	if (!a || !b || b->size < 2 || a->size < 2)
		return ;
	bottom_nodea = pop_back(a);
	add_front(a, bottom_nodea);
	bottom_nodeb = pop_back(b);
	add_front(b, bottom_nodeb);
	write(1, "rrr\n", 4);
}
