/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 03:13:38 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/15 03:13:38 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

t_list	*ft_lstlast(t_list *begin_list)
{
	t_list	*current;

	current = begin_list;
	if (!current)
		return (NULL);
	while (current->next)
	{
		current = current->next;
	}
	return (current);
}
