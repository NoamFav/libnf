/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 17:53:12 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/03 21:23:58 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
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
