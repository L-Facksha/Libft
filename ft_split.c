/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: azebahad <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:25:08 by azebahad          #+#    #+#             */
/*   Updated: 2025/10/17 12:25:10 by azebahad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	chake_c(char s, int c)
{
	if (s == c)
		return (1);
	return (0);
}

int	ft_word_len(const char *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && !chake_c(s[i], c))
		i++;
	return (i);
}

int	count_word(const char *s, int c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s && chake_c(*s, c))
			s++;
		if (*s)
		{
			count++;
			while (*s && !chake_c(*s, c))
				s++;
		}
	}
	return (count);
}

char	*ftt_strdup(const char *s, char c)
{
	char	*dup;
	int		len;
	int		i;

	len = ft_word_len(s, c);
	dup = malloc(len * sizeof(char) + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

char	**ft_split(char const *s, char c)
{
	int		len_word;
	int		i;
	char	**result;

	len_word = count_word(s, c);
	result = malloc((len_word + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s && chake_c(*s, c))
			s++;
		if (*s)
		{
			result[i] = ftt_strdup(s, c);
			i++;
			while (*s && !chake_c(*s, c))
				s++;
		}
	}
	result[i] = NULL;
	return (result);
}
