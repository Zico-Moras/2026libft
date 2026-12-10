/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmoras <fmoras@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 07:48:22 by fmoras            #+#    #+#             */
/*   Updated: 2026/09/21 07:48:22 by fmoras           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_is_word_start(const char *s, size_t	i, char c)
{
	return (c != s[i] && (i == 0 || c == s[i - 1]));
}

static size_t	ft_count_words(const char *s, char c)
{
	size_t	i;
	size_t	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if (ft_is_word_start(s, i, c))
			words++;
		i++;
	}
	return (words);
}

static	char	*ft_copy_word(char const *s, char c)
{
	size_t	i;
	char	*word;

	i = 0;
	while (s[i] && c != s[i])
		i++;
	word = ft_substr(s, 0, i);
	if (NULL == word)
		return (NULL);
	return (word);
}

static	int	ft_copy_words(char **split, char const *s, char c)
{
	size_t	i;
	size_t	words;

	words = 0;
	i = 0;
	while (s[i])
	{
		if (ft_is_word_start(s, i, c))
		{
			split[words] = ft_copy_word(s + i, c);
			if (NULL == split[words])
			{
				while (words > 0)
					free(split[--words]);
				free(split);
				return (0);
			}
			words++;
		}
		i++;
	}
	split[words] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	words;

	words = ft_count_words(s, c);
	split = malloc((words + 1) * sizeof(char *));
	if (NULL == split)
		return (NULL);
	if (!ft_copy_words(split, s, c))
		return (NULL);
	return (split);
}
