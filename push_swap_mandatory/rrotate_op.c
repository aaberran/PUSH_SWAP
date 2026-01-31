/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 08:35:19 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/17 08:59:24 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrotate(t_ps_list **head)
{
	t_ps_list	*last;
	t_ps_list	*second_last;

	if (!head || !*head || !(*head)->next)
		return ;
	second_last = *head;
	while (second_last->next->next)
		second_last = second_last->next;
	last = second_last->next;
	second_last->next = NULL;
	last->next = *head;
	*head = last;
}

void	rra(t_ps_list **s_a)
{
	rrotate(s_a);
	write(1, "rra\n", 4);
}

void	rrb(t_ps_list **s_b)
{
	rrotate(s_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_ps_list **s_a, t_ps_list **s_b)
{
	rrotate(s_a);
	rrotate(s_b);
	write(1, "rrr\n", 4);
}
