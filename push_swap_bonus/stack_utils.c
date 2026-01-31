/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:20:43 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/27 17:22:28 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_ps_list	*create_node(int va)
{
	t_ps_list	*node;

	node = malloc(sizeof(t_ps_list));
	if (!node)
		return (NULL);
	node->index = -1;
	node->value = va;
	node->next = NULL;
	return (node);
}

void	add_back(t_ps_list **head, t_ps_list *new)
{
	t_ps_list	*last;

	if (!head || !new)
		return ;
	if (!*head)
	{
		*head = new;
		return ;
	}
	last = *head;
	while (last->next)
		last = last->next;
	last->next = new;
}

void	free_list(t_ps_list **head)
{
	t_ps_list	*tmp;
	t_ps_list	*current;

	if (!head)
		return ;
	current = *head;
	while (current)
	{
		tmp = current->next;
		free(current);
		current = tmp;
	}
	*head = NULL;
}

int	has_duplicates(t_ps_list *node, int nb)
{
	if (!node)
		return (0);
	while (node)
	{
		if (node->value == nb)
			return (1);
		node = node->next;
	}
	return (0);
}

int	list_size(t_ps_list *node)
{
	t_ps_list	*tmp;
	int			i;

	i = 0;
	tmp = node;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}
