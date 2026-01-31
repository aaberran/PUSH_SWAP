/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 12:41:45 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/27 15:42:59 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	push(t_ps_list **src, t_ps_list **dest)
{
	t_ps_list	*tmp;

	if (!src || !*src)
		return ;
	tmp = *src;
	*src = (*src)->next;
	tmp->next = *dest;
	*dest = tmp;
}

void	pa(t_ps_list **b, t_ps_list **a)
{
	push(b, a);
}

void	pb(t_ps_list **a, t_ps_list **b)
{
	push(a, b);
}
