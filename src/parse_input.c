/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:25 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:16:25 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	joinval(t_node **s, int v)
{
	t_node	*cur;
	t_node	*new;

	new = lstnew(v);
	if (!new)
		return (0);
	if (!*s)
	{
		*s = new;
		return (1);
	}
	cur = *s;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
	return (1);
}

static int	findup(t_node *a, int v)
{
	while (a)
	{
		if (a->val == v)
			return (1);
		a = a->next;
	}
	return (0);
}

int	ftatoi(const char *s, int *out)
{
	long	neg;
	long	res;

	neg = 1;
	res = 0;
	parsesign(&s, &neg);
	if (!issdigit(*s))
		return (0);
	while (issdigit(*s))
	{
		res = res * 10 + (*s - '0');
		if ((neg == 1 && res > INT_MAX) || (neg == -1 && (-res) < INT_MIN))
			return (0);
		s++;
	}
	if (*s != '\0')
		return (0);
	*out = (int)(res * neg);
	return (1);
}

static int	parsevalues(char **arr, t_node **a)
{
	int	v;
	int	i;

	i = 0;
	while (arr[i])
	{
		if (!ftatoi(arr[i], &v) || findup(*a, v))
			return (0);
		if (!joinval(a, v))
			return (0);
		i++;
	}
	return (1);
}

int	parseargv(int ac, char **av, t_node **a)
{
	char	**arr;
	int		i;

	i = 1;
	while (i < ac)
	{
		arr = ftsplit(av[i]);
		if (!arr)
			return (0);
		if (!arr[0])
		{
			freesplit(arr);
			return (0);
		}
		if (!parsevalues(arr, a))
		{
			freesplit(arr);
			return (0);
		}
		freesplit(arr);
		i++;
	}
	return (1);
}
