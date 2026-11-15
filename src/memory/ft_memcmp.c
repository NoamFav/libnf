/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 03:14:19 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/15 03:14:19 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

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
