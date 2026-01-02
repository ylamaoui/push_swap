/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:51:32 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/22 12:35:23 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char )s1[i] - (unsigned char )s2[i]);
		i++;
	}
	return (0);
}

static void	bye_bye(char *s, t_stack *a, t_stack *b)
{
	write(2, "Error\n", 6);
	if (s)
		free(s);
	//clean_upgnl();
	free_stack(a);
	free_stack(b);
	free(a);
	free(b);
	exit(1);
}

static void	check_operations(char *s, t_stack *a, t_stack *b)
{
	if (ft_strcmp(s, "sa\n") == 0)
		sa(a);
	else if (ft_strcmp(s, "sb\n") == 0)
		sb(b);
	else if (ft_strcmp(s, "ss\n") == 0)
		ss(a, b);
	else if (ft_strcmp(s, "pa\n") == 0)
		pa(a, b);
	else if (ft_strcmp(s, "pb\n") == 0)
		pb(a, b);
	else if (ft_strcmp(s, "ra\n") == 0)
		ra(a);
	else if (ft_strcmp(s, "rb\n") == 0)
		rb(b);
	else if (ft_strcmp(s, "rr\n") == 0)
		rr(a, b);
	else if (ft_strcmp(s, "rra\n") == 0)
		rra(a);
	else if (ft_strcmp(s, "rrb\n") == 0)
		rrb(b);
	else if (ft_strcmp(s, "rrr\n") == 0)
		rrr(a, b);
	else
		bye_bye(s, a, b);
}

static void	execute_operations(t_stack *a, t_stack *b)
{
	char	*s;

	s = get_next_line(0);
	while (s)
	{
		check_operations(s, a, b);
		free(s);
		s = get_next_line(0);
	}
	free(s);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;

	if (ac == 1)
		return (0);
	a = init_stack();
	b = init_stack();
	if (!a || !b)
	{
		write(2, "Error\n", 6);
		free_both(a, b);
		return (1);
	}
	fill_stack(av, a, b);
	execute_operations(a, b);
	if (is_sorted(a) && b->size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_both(a, b);
	return (ac - ac);
}
