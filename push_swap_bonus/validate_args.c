/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:08:09 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/26 15:03:09 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	is_emty(char *av)
{
	if (!*av)
		return (1);
	return (0);
}

int	check_is_num(char **args)
{
	int	i;
	int	j;

	i = 0;
	while (args[i])
	{
		j = 0;
		if (args[i][j] == '-' || args[i][j] == '+')
			j++;
		if (!args[i][j])
			return (0);
		while (args[i][j])
		{
			if (args[i][j] < '0' || args[i][j] > '9')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

static char	*process(char *str, char *arg)
{
	char	**split_args;
	char	*tmp;
	int		j;

	split_args = ft_split(arg, ' ');
	if (!split_args)
		return (NULL);
	j = 0;
	while (split_args[j])
	{
		tmp = ft_strjoin(str, split_args[j]);
		free(str);
		str = tmp;
		tmp = ft_strjoin(str, " ");
		free(str);
		str = tmp;
		j++;
	}
	free_split(split_args);
	return (str);
}

char	**check_args(int ac, char **av)
{
	char	**split_args;
	char	*str;
	int		i;

	str = ft_strdup("");
	if (!str)
		return (NULL);
	i = 1;
	while (i < ac)
	{
		if (is_emty(av[i]))
			return (free(str), NULL);
		str = process(str, av[i]);
		if (!str)
			return (NULL);
		i++;
	}
	split_args = ft_split(str, ' ');
	free(str);
	return (split_args);
}
