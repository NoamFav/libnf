/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 14:24:07 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/26 14:24:29 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *str, int fd)
{
	int		len;
	char	*cp;

	len = 0;
	cp = str;
	while (*cp)
	{
		len++;
		cp++;
	}
	write(fd, str, len);
}
