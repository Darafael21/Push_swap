/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_split.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:28 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:16:28 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count(const char *s)
{
	int	i;
	int	c;

	i = 0;
	c = 0;
	while (s[i])
	{
		while (ispaces(s[i]))
			i++;
		if (!s[i])
			break ;
		c++;
		while (s[i] && !ispaces(s[i]))
			i++;
	}
	return (c);
}

static int	wordlen(const char *s, int i)
{
	int	len;

	len = 0;
	while (s[i] && !ispaces(s[i]))
	{
		i++;
		len++;
	}
	return (len);
}

static char	*dupword(const char *s, int start, int len)
{
	char	*dst;
	int		k;

	dst = (char *)malloc((len + 1) * sizeof(char));
	if (!dst)
		return (NULL);
	k = 0;
	while (k < len)
	{
		dst[k] = s[start + k];
		k++;
	}
	dst[len] = '\0';
	return (dst);
}

char	**ftsplit(const char *s)
{
	char	**arr;
	int		i;
	int		k;
	int		len;

	arr = (char **)malloc(sizeof(char *) * (count(s) + 1));
	if (!arr)
		return (NULL);
	i = 0;
	k = 0;
	while (s[i])
	{
		while (ispaces(s[i]))
			i++;
		if (!s[i])
			break ;
		len = wordlen(s, i);
		arr[k] = dupword(s, i, len);
		if (!arr[k])
			return (freesplit(arr), NULL);
		i = i + len;
		k++;
	}
	arr[k] = NULL;
	return (arr);
}

void	freesplit(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}
