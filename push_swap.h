/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:27:30 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 14:49:34 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include <limits.h>

typedef struct s_node
{
	int				content;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
	struct s_node	*target;
}		t_node;

typedef struct s_stack
{
	int		size;
	t_node	*top;
	t_node	*bottom;
}		t_stack;

t_node	*new_node(int value);
t_stack	*init_stack(void);
void	add_back(t_stack *stack, t_node *node);
void	add_front(t_stack *stack, t_node *node);
t_node	*pop_front(t_stack *stack);
t_node	*pop_back(t_stack *stack);
int		stack_size(t_stack *stack);
void	free_stack(t_stack *stack);
int		is_sorted(t_stack *stack);
void	sa(t_stack *stack);
void	sb(t_stack *stack);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);
void	fill_stack(char **av, t_stack *a, t_stack *b);
void	sort_2(t_stack *a);
void	sort_3(t_stack *a);
void	sort_4(t_stack *a, t_stack *b);
void	sort_5(t_stack *a, t_stack *b);
void	leave_three(t_stack *a, t_stack *b);
void	find_target(t_stack *a, t_stack *b);
void	update_index(t_stack *a, t_stack *b);
int		cost_b(t_stack *b, t_node *node);
int		cost_a(t_stack *a, t_node *node);
t_node	*smallest_cost(t_stack *a, t_stack *b);
void	both_negative(int *i, int *j, t_stack *a, t_stack *b);
void	both_positive(int *i, int *j, t_stack *a, t_stack *b);
void	b_positive(int *i, t_stack *b);
void	a_positive(int *j, t_stack *a);
void	b_negative(int *i, t_stack *b);
int		is_small(t_stack *a);
void	*ft_memcpy(void *dest, const void *src, size_t n);
char	**ft_split(char const *s, char c);
void	turk_algorithm(t_stack *a, t_stack *b);
int		max_cost(int cost_a, int cost_b);
int		av(int value);
int		is_valid(char *s);
void	free_arg(char **arr);
void	free_both(t_stack *a, t_stack *b);

#endif
