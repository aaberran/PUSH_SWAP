/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 10:41:28 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/16 12:38:53 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_ps_list **head)
{
	t_ps_list	*first;
	t_ps_list	*second;

	if (!head || !*head || !(*head)->next)
		return ;
	first = *head;
	second = (*head)->next;
	first->next = second->next;
	second->next = first;
	*head = second;
}

void	sa(t_ps_list **a)
{
	swap(a);
	write(1, "sa\n", 3);
}

void	sb(t_ps_list **b)
{
	swap(b);
	write(1, "sb\n", 3);
}

void	ss(t_ps_list **a, t_ps_list **b)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
}
