/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 12:44:33 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/13 12:45:23 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	num_words(char const *s, char c)
{
	int	nwords;
	int	inside;

	nwords = 0;
	inside = 0;
	while (*s)
	{
		if (*s != c && !inside)
		{
			inside = 1;
			nwords++;
		}
		else if (*s == c)
			inside = 0;
		s++;
	}
	return (nwords);
}

static int	words_len(char const *s, char c)
{
	int	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

static char	**free_memory(char **split, int j)
{
	while (j > 0)
	{
		free(split[j - 1]);
		j--;
	}
	free(split);
	return (NULL);
}

static char	*allocate_word(char const *s, char c)
{
	int		lenwords;
	char	*word;

	lenwords = words_len(s, c);
	word = (char *)malloc((lenwords + 1) * sizeof(char));
	if (!word)
		return (NULL);
	ft_strlcpy(word, s, lenwords + 1);
	return (word);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	char	**split;

	if (!s)
		return (NULL);
	i = 0;
	split = (char **)malloc((num_words(s, c) + 1) * sizeof(char *));
	if (!split)
		return (NULL);
	while (*s)
	{
		if (*s != c)
		{
			split[i] = allocate_word(s, c);
			if (!split[i])
				return (free_memory(split, i));
			i++;
			s += words_len(s, c);
		}
		else
			s++;
	}
	split[i] = NULL;
	return (split);
}
