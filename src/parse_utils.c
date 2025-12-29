/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darafael <darafael@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 11:16:31 by darafael          #+#    #+#             */
/*   Updated: 2025/11/26 11:16:31 by darafael         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

int	is_ws(char c)
{
	return (c == ' ' || c == '\t' || c == '\n' || c == '\r');
}

int	parse_sign(const char **sp, long *neg)
{
	if (**sp == '+' || **sp == '-')
	{
		if (**sp == '-')
			*neg = -1;
		*sp = *sp + 1;
	}
	return (1);
}
