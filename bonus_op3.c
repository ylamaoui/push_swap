/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_op3.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:50:37 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:50:38 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	rrr(t_stack *a, t_stack *b)
{
	t_node	*bottom_nodea;
	t_node	*bottom_nodeb;

	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	bottom_nodea = pop_back(a);
	add_front(a, bottom_nodea);
	bottom_nodeb = pop_back(b);
	add_front(b, bottom_nodeb);
}

void	free_both(t_stack *a, t_stack *b)
{
	if (a)
	{
		free_stack(a);
		free(a);
	}
	if (b)
	{
		free_stack(b);
		free(b);
	}
}

void	clean_upgnl(void)
{
	char	*s;

	s = get_next_line(0);
	while (s)
	{
		free(s);
		s = get_next_line(0);
	}
}
