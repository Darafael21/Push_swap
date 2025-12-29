/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_ops_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:41 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:31:38 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	do_rotate(t_node **s)
{
	t_node	*head;
	t_node	*tail;

	if (!s || !*s || !(*s)->next)
		return ;
	head = *s;
	tail = *s;
	while (tail->next)
		tail = tail->next;
	*s = head->next;
	head->next = NULL;
	tail->next = head;
}

void	ra(t_node **a)
{
	do_rotate(a);
	ps_puts(1, "ra\n");
}

void	rb(t_node **b)
{
	do_rotate(b);
	ps_puts(1, "rb\n");
}

void	rr(t_node **a, t_node **b)
{
	do_rotate(a);
	do_rotate(b);
	ps_puts(1, "rr\n");
}
