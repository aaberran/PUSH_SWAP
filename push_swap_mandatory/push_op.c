/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 12:41:45 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/26 12:55:47 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	write(1, "pa\n", 3);
}

void	pb(t_ps_list **a, t_ps_list **b)
{
	push(a, b);
	write(1, "pb\n", 3);
}
