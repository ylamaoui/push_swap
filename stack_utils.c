/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 11:50:57 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/10 11:50:58 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->content = value;
	node->next = NULL;
	node->prev = NULL;
	node->index = -1;
	return (node);
}

t_stack	*init_stack(void)
{
	t_stack	*p;

	p = malloc (sizeof(t_stack));
	if (!p)
		return (NULL);
	p->top = NULL;
	p->bottom = NULL;
	p->size = 0;
	return (p);
}

void	add_back(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->next = NULL;
	if (stack->size == 0)
	{
		stack->top = node;
		stack->bottom = node;
		node->prev = NULL;
		stack->size = 1;
		return ;
	}
	stack->bottom->next = node;
	node->prev = stack->bottom;
	stack->bottom = node;
	stack->size += 1;
}

void	add_front(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->prev = NULL;
	if (stack->size == 0)
	{
		stack->top = node;
		stack->bottom = node;
		node->next = NULL;
		stack->size = 1;
		return ;
	}
	stack->top->prev = node;
	node->next = stack->top;
	stack->top = node;
	stack->size += 1;
}

t_node	*pop_front(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || stack->size == 0)
		return (NULL);
	tmp = stack->top;
	stack->top = tmp->next;
	if (stack->top)
		stack->top->prev = NULL;
	else
		stack->bottom = NULL;
	stack->size -= 1;
	tmp->next = NULL;
	tmp->prev = NULL;
	return (tmp);
}
