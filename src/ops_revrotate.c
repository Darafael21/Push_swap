/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_revrotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:39 by darafael          #+#    #+#             */
/*   Updated: 2026/01/08 11:33:45 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	opsrevrotate(t_node **s)
{
	t_node	*beforend;
	t_node	*end;

	if (!s || !*s || !(*s)->next)
		return ;
	beforend = NULL;
	end = *s;
	while (end->next)
	{
		beforend = end;
		end = end->next;
	}
	beforend->next = NULL;
	end->next = *s;
	*s = end;
}

void	rra(t_node **a)
{
	opsrevrotate(a);
	ftputchar(1, "rra\n");
}

void	rrb(t_node **b)
{
	opsrevrotate(b);
	ftputchar(1, "rrb\n");
}

void	rrr(t_node **a, t_node **b)
{
	opsrevrotate(a);
	opsrevrotate(b);
	ftputchar(1, "rrr\n");
}
