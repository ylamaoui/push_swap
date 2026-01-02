/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:50:27 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:50:30 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	both_negative(int *i, int *j, t_stack *a, t_stack *b)
{
	while ((*i) < 0 && (*j) < 0)
	{
		rrr(a, b);
		(*i)++;
		(*j)++;
	}
}

void	both_positive(int *i, int *j, t_stack *a, t_stack *b)
{
	while ((*i) > 0 && (*j) > 0)
	{
		rr(a, b);
		(*i)--;
		(*j)--;
	}
}

void	b_positive(int *i, t_stack *b)
{
	while ((*i) > 0)
	{
		rb(b);
		(*i)--;
	}
}

void	a_positive(int *j, t_stack *a)
{
	while ((*j) > 0)
	{
		ra(a);
		(*j)--;
	}
}

void	b_negative(int *i, t_stack *b)
{
	while ((*i) < 0)
	{
		rrb(b);
		(*i)++;
	}
}
