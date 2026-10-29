/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 15:49:32 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/29 15:59:00 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t			len;
	unsigned int	i;
	char			*out;

	i = (unsigned int) - 1;
	len = ft_strlen(s);
	out = malloc(len * sizeof(char) + 1);
	if (!out)
		return (NULL);
	while (s[++i])
		out[i] = (*f)(i, s[i]);
	out[i] = '\0';
	return (out);
}
