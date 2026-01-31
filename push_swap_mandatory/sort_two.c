/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_two.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:02:47 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/26 11:47:25 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_chunk_size(t_ps_list *stack_a)
{
	int	size;

	size = list_size(stack_a);
	if (size <= 100)
		return (18);
	else if (size <= 500)
		return (35);
	else
		return (size / 12);
}

static void	push_to_stack_b(t_ps_list **a, t_ps_list **b, int size, int *i)
{
	if ((*a)->index <= *i)
	{
		pb(a, b);
		(*i)++;
	}
	else if ((*a)->index <= *i + size)
	{
		pb(a, b);
		rb(b);
		(*i)++;
	}
	else
		ra(a);
}

static int	get_pos(t_ps_list *stack, t_ps_list *max)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack == max)
			return (pos);
		pos++;
		stack = stack->next;
	}
	return (-1);
}

static void	rotate_to_top(t_ps_list **b, int pos, int size)
{
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			rb(b);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rrb(b);
	}
}

void	sort_big(t_ps_list **stack_a, t_ps_list **stack_b)
{
	int			chunk_size;
	int			i;
	t_ps_list	*max;
	int			size;
	int			pos;

	i = 1;
	chunk_size = get_chunk_size(*stack_a);
	while (*stack_a)
		push_to_stack_b(stack_a, stack_b, chunk_size, &i);
	while (*stack_b)
	{
		max = find_max(*stack_b);
		pos = get_pos(*stack_b, max);
		size = list_size(*stack_b);
		rotate_to_top(stack_b, pos, size);
		pa(stack_b, stack_a);
	}
}
