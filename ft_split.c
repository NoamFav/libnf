/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: noamfavier <noam.favier@learner.42.tech>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 14:25:29 by noamfavier        #+#    #+#             */
/*   Updated: 2026/10/26 14:33:13 by noamfavier       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	*free_all(char **output, int i)
{
	while (i-- > 0)
		free(output[i]);
	free(output);
	return (NULL);
}

static int	count_words(const char *str, char c)
{
	int	count;
	int	in_word;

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

static char	*dup_word(const char *str, int len)
{
	char	*word;
	int		i;

	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(const char *str, char c)
{
	char	**output;
	int		start;

	output = malloc((count_words(str, c) + 1) * sizeof(char *));
	if (!output)
		return (NULL);
	int (i) = 0;
	while (*str)
	{
		while (*str && *str == c)
			str++;
		start = 0;
		while (str[start] && !(str[start] == c))
			start++;
		if (start > 0)
		{
			output[i] = dup_word(str, start);
			if (!output[i])
				return (free_all(output, i));
			i++;
		}
		str += start;
	}
	output[i] = NULL;
	return (output);
}
