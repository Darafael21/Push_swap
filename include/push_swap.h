/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:57 by darafael          #+#    #+#             */
/*   Updated: 2025/12/29 16:32:22 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>

typedef struct s_node
{
	int				val;
	int				idx;
	struct s_node	*next;
}	t_node;

t_node	*ps_new(int v);
void	ps_clear(t_node **s);
int		ps_size(t_node *s);

void	ps_puts(int fd, const char *s);

int		ps_is_sorted(t_node *a);

int		parse_argv(int ac, char **av, t_node **a);
int		str_to_int(const char *s, int *out);
char	**ps_split_ws(const char *s);
void	free_split(char **arr);

int		is_digit(char c);
int		is_ws(char c);
int		parse_sign(const char **sp, long *neg);

void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);

void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);

void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);

void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

int		build_indices(t_node *a);

void	chunk_sort(t_node **a, t_node **b);

#endif
