/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   smallsort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 17:31:48 by darafael          #+#    #+#             */
/*   Updated: 2026/01/08 17:51:08 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	posmin(t_node *a)
{
	int		pos;
	int		best_pos;
	int		best_idx;

	if (!a)
		return (-1);
	best_idx = a->index;
	best_pos = 0;
	pos = 0;
	while (a)
	{
		if (a->index < best_idx)
		{
			best_idx = a->index;
			best_pos = pos;
		}
		a = a->next;
		pos++;
	}
	return (best_pos);
}

static void	rotatea(t_node **a, int pos)
{
	int	size;
	int	i;

	size = lstsize(*a);
	if (pos <= size / 2)
	{
		i = 0;
		while (i < pos)
		{
			ra(a);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < (size - pos))
		{
			rra(a);
			i++;
		}
	}
}

void	sort_3(t_node **a)
{
	int	x;
	int	y;
	int	z;

	if (!a || !*a || !(*a)->next || !(*a)->next->next)
		return ;
	x = (*a)->index;
	y = (*a)->next->index;
	z = (*a)->next->next->index;
	if (x > y && y < z && x < z)
		sa(a);
	else if (x > y && y > z)
		(sa(a), rra(a));
	else if (x > y && y < z && x > z)
		ra(a);
	else if (x < y && y > z && x < z)
		(sa(a), ra(a));
	else if (x < y && y > z && x > z)
		rra(a);
}

void	sort_5(t_node **a, t_node **b)
{
	int	pos;

	if (!a || !b)
		return ;
	if (issorted(*a))
		return ;
	while (lstsize(*a) > 3)
	{
		pos = posmin(*a);
		rotatea(a, pos);
		pb(a, b);
	}
	sort_3(a);
	while (*b)
		pa(a, b);
}
