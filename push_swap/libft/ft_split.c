/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psoe <psoe@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 17:26:17 by psoe              #+#    #+#             */
/*   Updated: 2025/12/24 17:55:09 by psoe             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_word_len(const char *s, char c, size_t start)
{
	size_t	len;

	len = 0;
	while (s[start + len] != c && s[start + len] != '\0')
	{
		len++;
	}
	return (len);
}

static size_t	ft_count_words(const char *s, char c)
{
	size_t	check;
	size_t	no_words;

	check = 1;
	no_words = 0;
	while (*s)
	{
		if (*s == c)
			check = 1;
		else if (check == 1)
		{
			check = 0;
			no_words++;
		}
		s++;
	}
	return (no_words);
}

static char	*ft_allocate_word(char const *s, char c, size_t start)
{
	char	*word;
	size_t	len;

	len = ft_word_len(s, c, start);
	word = malloc(len + 1);
	if (!word)
		return (NULL);
	ft_memcpy(word, s + start, len);
	word[len] = '\0';
	return (word);
}

static void	free_split(char **split, size_t filled)
{
	while (filled > 0)
		free(split[--filled]);
	free(split);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	start;
	size_t	words;
	size_t	i;

	if (!s)
		return (NULL);
	start = 0;
	i = 0;
	words = ft_count_words(s, c);
	split = malloc(sizeof(char *) * (words + 1));
	if (!split)
		return (NULL);
	while (i < words)
	{
		while (s[start] && s[start] == c)
			start++;
		split[i] = ft_allocate_word(s, c, start);
		if (!split[i])
			return (free_split(split, i), NULL);
		start += ft_word_len(s, c, start);
		i++;
	}
	split[words] = NULL;
	return (split);
}
