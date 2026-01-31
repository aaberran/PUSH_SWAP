/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 10:41:28 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/27 15:43:26 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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
}

void	sb(t_ps_list **b)
{
	swap(b);
}

void	ss(t_ps_list **a, t_ps_list **b)
{
	swap(a);
	swap(b);
}
