/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_op.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:51:44 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:51:45 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	sa(t_stack *stack)
{
	t_node	*tmp;
	t_node	*new_top;

	if (!stack || stack->size < 2)
		return ;
	new_top = stack->top->next;
	tmp = new_top->next;
	if (tmp)
		tmp->prev = stack->top;
	new_top->next = stack->top;
	new_top->prev = NULL;
	stack->top->next = tmp;
	stack->top->prev = new_top;
	stack->top = new_top;
}

void	sb(t_stack *stack)
{
	t_node	*tmp;
	t_node	*new_top;

	if (!stack || stack->size < 2)
		return ;
	new_top = stack->top->next;
	tmp = new_top->next;
	if (tmp)
		tmp->prev = stack->top;
	new_top->next = stack->top;
	new_top->prev = NULL;
	stack->top->next = tmp;
	stack->top->prev = new_top;
	stack->top = new_top;
}

void	ss(t_stack *a, t_stack *b)
{
	sa(a);
	sb(b);
}

void	pa(t_stack *a, t_stack *b)
{
	t_node	*top_node;

	if (!a || !b || b->size == 0)
		return ;
	top_node = pop_front(b);
	add_front(a, top_node);
}

void	pb(t_stack *a, t_stack *b)
{
	t_node	*top_node;

	if (!a || !b || a->size == 0)
		return ;
	top_node = pop_front(a);
	add_front(b, top_node);
}
