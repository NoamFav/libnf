/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 03:13:33 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/15 03:13:33 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	size_t	len;
	char	*cp;

	if (!src)
		return (NULL);
	len = ft_strlen(src);
	cp = malloc((len + 1) * sizeof(char));
	if (!cp)
		return (NULL);
	ft_memcpy(cp, src, len + 1);
	return (cp);
}
