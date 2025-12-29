/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:17 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:32:10 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*to_array(t_node *a, int n)
{
	int		*i;
	int		k;

	i = (int *)malloc(sizeof(int) * n);
	if (!i)
		return (NULL);
	k = 0;
	while (k < n)
	{
		i[k] = a->val;
		a = a->next;
		k = k + 1;
	}
	return (i);
}

static void	arr_insert_sort(int *arr, int n)
{
	int	i;
	int	j;
	int	key;

	i = 1;
	while (i < n)
	{
		key = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > key)
		{
			arr[j + 1] = arr[j];
			j = j - 1;
		}
		arr[j + 1] = key;
		i = i + 1;
	}
}

static int	find_index(int *arr, int n, int v)
{
	int		lo;
	int		hi;
	int		mid;

	lo = 0;
	hi = n - 1;
	while (lo <= hi)
	{
		mid = (lo + hi) / 2;
		if (arr[mid] == v)
			return (mid);
		if (arr[mid] < v)
			lo = mid + 1;
		else
			hi = mid - 1;
	}
	return (-1);
}

int	build_indices(t_node *a)
{
	int		n;
	int		*k;
	t_node	*cur;

	n = ps_size(a);
	k = to_array(a, n);
	if (!k)
		return (0);
	arr_insert_sort(k, n);
	cur = a;
	while (cur)
	{
		cur->idx = find_index(k, n, cur->val);
		if (cur->idx < 0)
		{
			free(k);
			return (0);
		}
		cur = cur->next;
	}
	free(k);
	return (1);
}
