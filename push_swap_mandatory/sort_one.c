/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_one.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:05:00 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/28 12:21:17 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	getindex(t_ps_list **stack)
{
	t_ps_list	*max;
	t_ps_list	*tmp;
	int			size;

	size = list_size(*stack);
	while (size > 0)
	{
		max = NULL;
		tmp = *stack;
		while (tmp)
		{
			if (tmp->index == -1 && (!max || tmp->value > max->value))
				max = tmp;
			tmp = tmp->next;
		}
		if (max)
			max->index = size;
		size--;
	}
}

t_ps_list	*find_max(t_ps_list *stack)
{
	t_ps_list	*max;

	max = stack;
	while (stack)
	{
		if (stack->value > max->value)
			max = stack;
		stack = stack->next;
	}
	return (max);
}

void	sort_three(t_ps_list **stack)
{
	t_ps_list	*max;

	max = find_max(*stack);
	if ((*stack)->value == max->value)
		ra(stack);
	else if ((*stack)->next->value == max->value)
		rra(stack);
	if ((*stack)->value > (*stack)->next->value)
		sa(stack);
}

void	sort_four(t_ps_list **stack_a, t_ps_list **stack_b)
{
	while ((*stack_a)->index != 1)
		ra(stack_a);
	pb(stack_a, stack_b);
	sort_three(stack_a);
	pa(stack_a, stack_b);
}

void	sort_five(t_ps_list **stack_a, t_ps_list **stack_b)
{
	int	size;

	size = list_size(*stack_a);
	while (size--)
	{
		if ((*stack_a)->index == 1 || (*stack_a)->index == 2)
			pb(stack_a, stack_b);
		else
			ra(stack_a);
	}
	sort_three(stack_a);
	pa(stack_b, stack_a);
	pa(stack_b, stack_a);
	if ((*stack_a)->index > (*stack_a)->next->index)
		sa(stack_a);
}
