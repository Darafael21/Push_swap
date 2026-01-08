/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:41 by darafael          #+#    #+#             */
/*   Updated: 2026/01/08 11:51:47 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	opsrotate(t_node **s)
{
	t_node	*start;
	t_node	*end;

	if (!s || !*s || !(*s)->next)
		return ;
	start = *s;
	end = *s;
	while (end->next)
		end = end->next;
	*s = start->next;
	start->next = NULL;
	end->next = start;
}

void	ra(t_node **a)
{
	opsrotate(a);
	ftputchar(1, "ra\n");
}

void	rb(t_node **b)
{
	opsrotate(b);
	ftputchar(1, "rb\n");
}

void	rr(t_node **a, t_node **b)
{
	opsrotate(a);
	opsrotate(b);
	ftputchar(1, "rr\n");
}
