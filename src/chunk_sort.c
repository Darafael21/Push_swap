/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:13 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:16:13 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	pos_of_max(t_node *s)
{
	int	pos;
	int	i;
	int	maxv;

	if (!s)
		return (-1);
	maxv = s->idx;
	pos = 0;
	i = 0;
	while (s)
	{
		if (s->idx > maxv)
		{
			maxv = s->idx;
			pos = i;
		}
		s = s->next;
		i = i + 1;
	}
	return (pos);
}

static void	rotate_b_to_top(t_node **b, int pos)
{
	int	sz;
	int	i;

	sz = ps_size(*b);
	if (pos <= sz / 2)
	{
		i = 0;
		while (i < pos)
		{
			rb(b);
			i = i + 1;
		}
	}
	else
	{
		i = 0;
		while (i < (sz - pos))
		{
			rrb(b);
			i = i + 1;
		}
	}
}

static void	push_chunks(t_node **a, t_node **b, int chunk)
{
	int		n;
	int		i;
	int		target;

	n = ps_size(*a);
	i = 0;
	target = chunk;
	while (*a)
	{
		if ((*a)->idx < i)
		{
			pb(a, b);
			rb(b);
			i = i + 1;
		}
		else if ((*a)->idx < i + chunk)
		{
			pb(a, b);
			i = i + 1;
		}
		else
			ra(a);
		if (i >= target && target < n)
			target = target + chunk;
	}
}

static void	pull_back_desc(t_node **a, t_node **b)
{
	int	pos;

	while (*b)
	{
		pos = pos_of_max(*b);
		if (pos < 0)
			break ;
		rotate_b_to_top(b, pos);
		pa(a, b);
	}
}

void	chunk_sort(t_node **a, t_node **b)
{
	int	n;
	int	chunk;

	n = ps_size(*a);
	if (ps_is_sorted(*a))
		return ;
	if (n <= 5)
		chunk = 2;
	else if (n <= 150)
		chunk = 18;
	else
		chunk = 38;
	push_chunks(a, b, chunk);
	pull_back_desc(a, b);
}
