/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 14:25:29 by noamfavier        #+#    #+#             */
/*   Updated: 2026/11/03 21:44:27 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*free_all(char **output, size_t i)
{
	while (i-- > 0)
		free(output[i]);
	free(output);
	return (NULL);
}

static size_t	count_words(const char *str, char c)
{
	size_t	count;
	int		in_word;

	count = 0;
	in_word = 0;
	while (*str)
	{
		if (*str != c && !in_word)
		{
			count++;
			in_word = 1;
		}
		else if (*str == c)
			in_word = 0;
		str++;
	}
	return (count);
}

static size_t	ft_wordlen(const char *str, char c)
{
	size_t	start;

	start = 0;
	while (str[start] && !(str[start] == c))
		start++;
	return (start);
}

char	**ft_split(const char *str, char c)
{
	char	**output;
	size_t	start;
	size_t	i;

	i = 0;
	output = malloc((count_words(str, c) + 1) * sizeof(char *));
	if (!output)
		return (NULL);
	while (*str)
	{
		while (*str && *str == c)
			str++;
		start = ft_wordlen(str, c);
		if (start > 0)
		{
			output[i] = ft_substr(str, 0, start);
			if (!output[i])
				return (free_all(output, i));
			i++;
		}
		str += start;
	}
	output[i] = NULL;
	return (output);
}
