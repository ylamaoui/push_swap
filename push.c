/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 11:23:06 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/10 17:26:31 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *a, t_stack *b)
{
	t_node	*top_node;

	if (!a || !b || b->size == 0)
		return ;
	top_node = pop_front(b);
	add_front(a, top_node);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	t_node	*top_node;

	if (!a || !b || a->size == 0)
		return ;
	top_node = pop_front(a);
	add_front(b, top_node);
	write(1, "pb\n", 3);
}
