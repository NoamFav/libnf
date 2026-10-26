/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 13:58:29 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/26 14:34:59 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *src)
{
	size_t	i;
	size_t	len;
	char	*cp;

	if (!src)
		return (NULL);
	i = -1;
	len = ft_strlen(src);
	cp = malloc((len + 1) * sizeof(char));
	if (!cp)
		return (NULL);
	while (++i < len)
		cp[i] = src[i];
	cp[i] = '\0';
	return (cp);
}
