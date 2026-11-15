/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 03:13:44 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/15 03:13:44 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t			len;
	unsigned int	i;
	char			*out;

	i = (unsigned int)-1;
	len = ft_strlen(s);
	out = malloc(len * sizeof(char) + 1);
	if (!out)
		return (NULL);
	while (s[++i])
		out[i] = (*f)(i, s[i]);
	out[i] = '\0';
	return (out);
}
