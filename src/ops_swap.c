/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:43 by darafael          #+#    #+#             */
/*   Updated: 2026/01/08 12:28:53 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	opsswap(t_node **s)
{
	t_node	*start;
	t_node	*second;

	if (!s || !*s || !(*s)->next)
		return ;
	start = *s;
	second = start->next;
	start->next = second->next;
	second->next = start;
	*s = second;
}

void	sa(t_node **a)
{
	opsswap(a);
	ftputchar(1, "sa\n");
}

void	sb(t_node **b)
{
	opsswap(b);
	ftputchar(1, "sb\n");
}

void	ss(t_node **a, t_node **b)
{
	opsswap(a);
	opsswap(b);
	ftputchar(1, "ss\n");
}
