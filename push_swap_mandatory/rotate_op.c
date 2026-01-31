/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 19:27:33 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/17 09:36:43 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_ps_list	*get_last(t_ps_list *head)
{
	if (!head)
		return (NULL);
	while (head->next)
		head = head->next;
	return (head);
}

void	rotate(t_ps_list **head)
{
	t_ps_list	*first;
	t_ps_list	*second;
	t_ps_list	*last;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	second = first->next;
	last = get_last(*head);
	last->next = first;
	first->next = NULL;
	*head = second;
}

void	ra(t_ps_list **s_a)
{
	rotate(s_a);
	write(1, "ra\n", 3);
}

void	rb(t_ps_list **s_b)
{
	rotate(s_b);
	write(1, "rb\n", 3);
}

void	rr(t_ps_list **s_a, t_ps_list **s_b)
{
	rotate(s_a);
	rotate(s_b);
	write(1, "rr\n", 3);
}
