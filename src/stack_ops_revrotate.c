/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_ops_revrotate.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:39 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:31:42 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	do_revrotate(t_node **s)
{
	t_node	*prev;
	t_node	*tail;

	if (!s || !*s || !(*s)->next)
		return ;
	prev = NULL;
	tail = *s;
	while (tail->next)
	{
		prev = tail;
		tail = tail->next;
	}
	prev->next = NULL;
	tail->next = *s;
	*s = tail;
}

void	rra(t_node **a)
{
	do_revrotate(a);
	ps_puts(1, "rra\n");
}

void	rrb(t_node **b)
{
	do_revrotate(b);
	ps_puts(1, "rrb\n");
}

void	rrr(t_node **a, t_node **b)
{
	do_revrotate(a);
	do_revrotate(b);
	ps_puts(1, "rrr\n");
}
