/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:03:31 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/28 12:19:10 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	sorting(t_ps_list **stack_a, t_ps_list **stack_b)
{
	getindex(stack_a);
	if (list_size(*stack_a) == 2)
		sa(stack_a);
	else if (list_size(*stack_a) == 3)
		sort_three(stack_a);
	else if (list_size(*stack_a) == 4)
		sort_four(stack_a, stack_b);
	else if (list_size(*stack_a) == 5)
		sort_five(stack_a, stack_b);
	else
		sort_big(stack_a, stack_b);
}

int	main(int ac, char **av)
{
	t_ps_list	*a;
	t_ps_list	*b;
	char		**split_args;

	if (ac < 2)
		return (0);
	split_args = check_args(ac, av);
	if (!split_args || !check_is_num(split_args))
		return (write(2, "Error\n", 6), free_split(split_args), 0);
	a = create_stack(split_args);
	if (!a)
		return (free_split(split_args), write(2, "Error\n", 6), 0);
	b = NULL;
	if (!is_sorted(a))
		sorting(&a, &b);
	free_list(&a);
	free_list(&b);
	free_split(split_args);
	return (0);
}
