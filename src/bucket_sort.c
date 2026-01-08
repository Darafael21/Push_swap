/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucketsort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:13 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:16:13 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	posmax(t_node *s)
{
	int	pos;
	int	i;
	int	maxidx;

	if (!s)
		return (-1);
	maxidx = s->index;
	pos = 0;
	i = 0;
	while (s)
	{
		if (s->index > maxidx)
		{
			maxidx = s->index;
			pos = i;
		}
		s = s->next;
		i++;
	}
	return (pos);
}

static void	rotateb(t_node **b, int pos)
{
	int	size;
	int	i;

	size = lstsize(*b);
	if (pos <= size / 2)
	{
		i = 0;
		while (i < pos)
		{
			rb(b);
			i++;
		}
	}
	else
	{
		i = 0;
		while (i < (size - pos))
		{
			rrb(b);
			i++;
		}
	}
}

static void	pushbucket(t_node **a, t_node **b, int bucket)
{
	int		n;
	int		i;
	int		target;

	n = lstsize(*a);
	i = 0;
	target = bucket;
	while (*a)
	{
		if ((*a)->index < i)
		{
			pb(a, b);
			rb(b);
			i++;
		}
		else if ((*a)->index < i + bucket)
		{
			pb(a, b);
			i++;
		}
		else
			ra(a);
		if (i >= target && target < n)
			target = target + bucket;
	}
}

static void	pullback(t_node **a, t_node **b)
{
	int	pos;

	while (*b)
	{
		pos = posmax(*b);
		if (pos < 0)
			break ;
		rotateb(b, pos);
		pa(a, b);
	}
}

void	bucketsort(t_node **a, t_node **b)
{
	int	n;
	int	bucket;

	n = lstsize(*a);
	if (issorted(*a))
		return ;
	if (n <= 6)
		bucket = 2;
	else if (n <= 150)
		bucket = 20;
	else
		bucket = 40;
	pushbucket(a, b, bucket);
	pullback(a, b);
}
