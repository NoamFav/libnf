/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 15:59:54 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/29 16:27:24 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*out;
	size_t	size;
	size_t	left;

	size = ft_strlen(s);
	if (start >= size)
		return (ft_calloc(1, 1));
	left = size - start;
	if (len < left)
		size = len;
	else
		size = left;
	out = malloc(size * sizeof(char) + 1);
	if (!out)
		return (NULL);
	ft_strlcpy(out, s + start, size + 1);
	return (out);
}
