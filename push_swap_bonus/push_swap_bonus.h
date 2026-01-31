/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaberran <aaberran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:42:02 by aaberran          #+#    #+#             */
/*   Updated: 2026/01/28 12:19:54 by aaberran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_ps_list
{
	int					value;
	int					index;
	struct s_ps_list	*next;
}	t_ps_list;

// swap_op.c
void		sa(t_ps_list **a);
void		sb(t_ps_list **b);
void		ss(t_ps_list **a, t_ps_list **b);

// push_op.c
void		pa(t_ps_list **b, t_ps_list **a);
void		pb(t_ps_list **a, t_ps_list **b);

// rotate_op.c
void		ra(t_ps_list **a);
void		rb(t_ps_list **b);
void		rr(t_ps_list **a, t_ps_list **b);

// rrotate_op.c
void		rra(t_ps_list **a);
void		rrb(t_ps_list **b);
void		rrr(t_ps_list **a, t_ps_list **b);

// validate_args.c
char		**check_args(int ac, char **av);
int			check_is_num(char **args);

// ft_atoi.c
int			ft_atoi_pushswap(char *str, int *error);

// ft_split.c
char		**ft_split(char const *s, char c);

size_t		ft_strlen(const char *s);
int			ft_strcmp(const char *s1, const char *s2);
char		*ft_strdup(const char *s1);
char		*ft_strjoin(char const *s1, char const *s2);

// stack_utils.c
t_ps_list	*create_node(int va);
void		add_back(t_ps_list **head, t_ps_list *new);
void		free_list(t_ps_list **head);
int			has_duplicates(t_ps_list *node, int nb);
int			list_size(t_ps_list *node);
t_ps_list	*create_stack(char **args);

// utils.c
int			is_sorted(t_ps_list *node);
void		free_split(char **args);
void		cleanup(t_ps_list **a, t_ps_list **b);

// checker.c
char		*get_next_line(int fd);
void		read_and_execute(t_ps_list **a, t_ps_list **b);
int			is_valid(char *s);
int			do_op(char *s, t_ps_list **a, t_ps_list **b);
int			is_sorted_and_b_empty(t_ps_list *a, t_ps_list *b);

#endif