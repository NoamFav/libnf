/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 16:29:17 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/29 16:55:32 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	count_digits(unsigned int u)
{
	size_t	len;

	len = 1;
	while (u >= 10)
	{
		u /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char			*out;
	unsigned int	u;
	size_t			len;

	u = (unsigned int)n;
	if (n < 0)
		u = 0u - u;
	len = count_digits(u) + (n < 0);
	out = malloc(len + 1);
	if (!out)
		return (NULL);
	out[len] = '\0';
	out[0] = '0';
	while (u)
	{
		out[--len] = u % 10 + '0';
		u /= 10;
	}
	if (n < 0)
		out[0] = '-';
	return (out);
}
