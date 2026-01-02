/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:53:42 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:53:43 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*pop_back(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || stack->size == 0)
		return (NULL);
	tmp = stack->bottom;
	stack->bottom = tmp->prev;
	if (stack->bottom)
		stack->bottom->next = NULL;
	else
		stack->top = NULL;
	stack->size -= 1;
	tmp->next = NULL;
	tmp->prev = NULL;
	return (tmp);
}

void	free_stack(t_stack *stack)
{
	t_node	*p;
	t_node	*tmp;

	if (!stack)
		return ;
	p = stack->top;
	while (p)
	{
		tmp = p->next;
		free(p);
		p = tmp;
	}
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
}

int	is_sorted(t_stack *stack)
{
	t_node	*p;

	if (!stack || stack->size <= 1)
		return (1);
	p = stack->top;
	while (p && p->next)
	{
		if (p->content > p->next->content)
			return (0);
		p = p->next;
	}
	return (1);
}

int	is_valid(char *s)
{
	int	i;

	if (!s || *s == '\0')
		return (0);
	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (s[i] == '\0')
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*d;
	const unsigned char	*s;

	i = 0;
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dest);
}
