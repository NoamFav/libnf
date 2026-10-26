/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 16:12:45 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/26 16:36:34 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dlen;
	size_t	i;

	dlen = 0;
	i = 0;
	while (dst[dlen] && dlen < size)
		dlen++;
	if (size <= dlen)
		return (size + ft_strlen(src));
	else
		while (src[i] && dlen + i < size - 1)
		{
			dst[i + dlen] = src[i];
			i++;
		}
	dst[dlen + i] = '\0';
	return (ft_strlen(src) + dlen);
}
