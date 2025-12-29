/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:22 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:32:05 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	error_exit(t_node **a)
{
	ps_puts(2, "Error\n");
	ps_clear(a);
	exit(1);
}

static void	dispatch_sort(t_node **a, t_node **b)
{
	int	sz;

	sz = ps_size(*a);
	if (sz <= 1 || ps_is_sorted(*a))
		return ;
	if (sz == 2)
	{
		sa(a);
		return ;
	}
	chunk_sort(a, b);
}

int	main(int ac, char **av)
{
	t_node	*a;
	t_node	*b;

	a = NULL;
	b = NULL;
	if (ac == 1)
		return (0);
	if (!parse_argv(ac, av, &a))
		error_exit(&a);
	if (!build_indices(a))
		error_exit(&a);
	dispatch_sort(&a, &b);
	ps_clear(&a);
	return (0);
}
