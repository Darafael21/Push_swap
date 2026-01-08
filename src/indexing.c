/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:17 by darafael          #+#    #+#             */
/*   Updated: 2026/01/08 14:16:31 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*array(t_node *a, int n)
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
		k++;
	}
	return (i);
}

static void	insertionsort(int *arr, int n)
{
	int	i;
	int	j;
	int	k;

	i = 1;
	while (i < n)
	{
		k = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > k)
		{
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = k;
		i++;
	}
}

static int	findidx(int *arr, int n, int v)
{
	int		low;
	int		high;
	int		mid;

	low = 0;
	high = n - 1;
	while (low <= high)
	{
		mid = (low + high) / 2;
		if (arr[mid] == v)
			return (mid);
		if (arr[mid] < v)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return (-1);
}

int	buildidx(t_node *a)
{
	int		n;
	int		*k;
	t_node	*cur;

	n = lstsize(a);
	k = array(a, n);
	if (!k)
		return (0);
	insertionsort(k, n);
	cur = a;
	while (cur)
	{
		cur->index = findidx(k, n, cur->val);
		if (cur->index < 0)
		{
			free(k);
			return (0);
		}
		cur = cur->next;
	}
	free(k);
	return (1);
}
