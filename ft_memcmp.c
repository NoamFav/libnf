/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 14:03:30 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/26 14:22:21 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_memcmp(const void *a, const void *b, size_t n)
{
	const unsigned char	*p = a;
	const unsigned char	*q = b;

	while (n--)
	{
		if (*p != *q)
			return ((int)*p - (int)*q);
		p++;
		q++;
	}
	return (0);
}
