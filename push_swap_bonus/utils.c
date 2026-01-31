/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/19 13:21:12 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/28 11:43:29 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_ps_list	*create_stack(char **args)
{
	t_ps_list	*head;
	t_ps_list	*new_node;
	int			i;
	int			nb;
	int			err;

	head = NULL;
	i = 0;
	while (args[i])
	{
		err = 0;
		nb = ft_atoi_pushswap(args[i], &err);
		if (err == 1)
			return (free_list(&head), NULL);
		if (has_duplicates(head, nb))
			return (free_list(&head), NULL);
		new_node = create_node(nb);
		if (!new_node)
			return (free_list(&head), NULL);
		add_back(&head, new_node);
		i++;
	}
	return (head);
}

void	cleanup(t_ps_list **a, t_ps_list **b)
{
	free_list(a);
	free_list(b);
	exit(1);
}

int	is_sorted(t_ps_list *node)
{
	if (!node)
		return (1);
	while (node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}

void	free_split(char **args)
{
	int	i;

	i = 0;
	if (!args)
		return ;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}
