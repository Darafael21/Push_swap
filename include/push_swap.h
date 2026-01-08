/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:57 by darafael          #+#    #+#             */
/*   Updated: 2026/01/08 17:38:46 by darafael         ###   ########.fr       */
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
	int				index;
	struct s_node	*next;
}	t_node;

t_node	*lstnew(int v);
void	lstclear(t_node **s);
int		lstsize(t_node *s);

void	ftputchar(int fd, const char *s);

int		issorted(t_node *a);

int		parseargv(int ac, char **av, t_node **a);
int		ftatoi(const char *s, int *out);
char	**ftsplit(const char *s);
void	freesplit(char **arr);

int		issdigit(char c);
int		ispaces(char c);
int		parsesign(const char **sp, long *neg);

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

int		buildidx(t_node *a);

void	bucketsort(t_node **a, t_node **b);

void	sort_3(t_node **a);
void	sort_5(t_node **a, t_node **b);

#endif
