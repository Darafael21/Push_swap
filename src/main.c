/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:22 by darafael          #+#    #+#             */
/*   Updated: 2026/01/08 17:37:48 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	errorex(t_node **a)
{
	ftputchar(2, "Error\n");
	lstclear(a);
	exit(1);
}

static void	dispatchsort(t_node **a, t_node **b)
{
	int	i;

	i = lstsize(*a);
	if (i <= 1 || issorted(*a))
		return ;
	if (i == 2)
	{
		sa(a);
		return ;
	}
	if (i == 3)
	{
		sort_3(a);
		return ;
	}
	if (i <= 5)
	{
		sort_5(a, b);
		return ;
	}
	bucketsort(a, b);
}

int	main(int ac, char **av)
{
	t_node	*a;
	t_node	*b;

	a = NULL;
	b = NULL;
	if (ac == 1)
		return (0);
	if (!parseargv(ac, av, &a))
		errorex(&a);
	if (!buildidx(a))
		errorex(&a);
	dispatchsort(&a, &b);
	lstclear(&a);
	return (0);
}
