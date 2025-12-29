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

static int	count_tokens(const char *s)
{
	int	i;
	int	c;

	i = 0;
	c = 0;
	while (s[i])
	{
		while (is_ws(s[i]))
			i = i + 1;
		if (!s[i])
			break ;
		c = c + 1;
		while (s[i] && !is_ws(s[i]))
			i = i + 1;
	}
	return (c);
}

static int	word_len(const char *s, int i)
{
	int	len;

	len = 0;
	while (s[i] && !is_ws(s[i]))
	{
		i = i + 1;
		len = len + 1;
	}
	return (len);
}

static char	*dup_word(const char *s, int start, int len)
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
		k = k + 1;
	}
	dst[len] = '\0';
	return (dst);
}

char	**ps_split_ws(const char *s)
{
	char	**arr;
	int		i;
	int		k;
	int		len;

	arr = (char **)malloc(sizeof(char *) * (count_tokens(s) + 1));
	if (!arr)
		return (NULL);
	i = 0;
	k = 0;
	while (s[i])
	{
		while (is_ws(s[i]))
			i = i + 1;
		if (!s[i])
			break ;
		len = word_len(s, i);
		arr[k] = dup_word(s, i, len);
		if (!arr[k])
			return (free_split(arr), NULL);
		i = i + len;
		k = k + 1;
	}
	arr[k] = NULL;
	return (arr);
}

void	free_split(char **arr)
{
	int	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i = i + 1;
	}
	free(arr);
}
