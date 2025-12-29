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

static int	append_val(t_node **a, int v)
{
	t_node	*cur;
	t_node	*new;

	new = ps_new(v);
	if (!new)
		return (0);
	if (!*a)
	{
		*a = new;
		return (1);
	}
	cur = *a;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
	return (1);
}

static int	has_dup(t_node *a, int v)
{
	while (a)
	{
		if (a->val == v)
			return (1);
		a = a->next;
	}
	return (0);
}

int	str_to_int(const char *s, int *out)
{
	long	neg;
	long	res;

	neg = 1;
	res = 0;
	parse_sign(&s, &neg);
	if (!is_digit(*s))
		return (0);
	while (is_digit(*s))
	{
		res = res * 10 + (*s - '0');
		if ((neg == 1 && res > INT_MAX) || (neg == -1 && (-res) < INT_MIN))
			return (0);
		s = s + 1;
	}
	if (*s != '\0')
		return (0);
	*out = (int)(res * neg);
	return (1);
}

static int	parse_token_list(char **arr, t_node **a)
{
	int	v;
	int	i;

	i = 0;
	while (arr[i])
	{
		if (!str_to_int(arr[i], &v) || has_dup(*a, v))
			return (0);
		if (!append_val(a, v))
			return (0);
		i = i + 1;
	}
	return (1);
}

int	parse_argv(int ac, char **av, t_node **a)
{
	char	**arr;
	int		i;

	i = 1;
	while (i < ac)
	{
		arr = ps_split_ws(av[i]);
		if (!arr)
			return (0);
		if (!parse_token_list(arr, a))
		{
			free_split(arr);
			return (0);
		}
		free_split(arr);
		i = i + 1;
	}
	return (1);
}
