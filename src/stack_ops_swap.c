/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_ops_swap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:43 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:31:34 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	do_swap(t_node **s)
{
	t_node	*a;
	t_node	*b;

	if (!s || !*s || !(*s)->next)
		return ;
	a = *s;
	b = a->next;
	a->next = b->next;
	b->next = a;
	*s = b;
}

void	sa(t_node **a)
{
	do_swap(a);
	ps_puts(1, "sa\n");
}

void	sb(t_node **b)
{
	do_swap(b);
	ps_puts(1, "sb\n");
}

void	ss(t_node **a, t_node **b)
{
	do_swap(a);
	do_swap(b);
	ps_puts(1, "ss\n");
}
