/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:30:51 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 17:33:53 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack)
{
	t_node	*tmp;
	t_node	*new_top;

	if (!stack || stack->size <= 1)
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
	write(1, "sa\n", 3);
}

void	sb(t_stack *stack)
{
	t_node	*tmp;
	t_node	*new_top;

	if (!stack || stack->size <= 1)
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
	write(1, "sb\n", 3);
}

static void	swap_a(t_stack *stack)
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

static void	swap_b(t_stack *stack)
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
	swap_a(a);
	swap_b(b);
	write(1, "ss\n", 3);
}
