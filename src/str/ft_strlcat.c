/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 03:13:41 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/15 03:13:41 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dlen;
	size_t	i;

	dlen = 0;
	i = 0;
	while (dlen < size && dst[dlen])
		dlen++;
	if (size <= dlen)
		return (size + ft_strlen(src));
	while (src[i] && dlen + i < size - 1)
	{
		dst[i + dlen] = src[i];
		i++;
	}
	dst[dlen + i] = '\0';
	return (ft_strlen(src) + dlen);
}
