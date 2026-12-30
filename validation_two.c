/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation_two.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abouhou <abouhou@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 18:32:55 by abouhou           #+#    #+#             */
/*   Updated: 2026/12/30 18:33:21 by abouhou          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	word_count(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static int	word_len(char const *s, char c)
{
	int	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	return (len);
}

static char	**cleanup(char **strs, int e)
{
	while (e >= 0)
		free(strs[e--]);
	free(strs);
	return (NULL);
}

static char	*word_fill(char const *s, int len)
{
	char	*word;
	int		o;

	word = malloc (sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	o = 0;
	while (o < len)
	{
		word[o] = s[o];
		o++;
	}
	word[o] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	int		e;
	int		len;
	char	**strs;

	e = 0;
	if (!s)
		return (NULL);
	strs = malloc (sizeof(char *) * (word_count(s, c) + 1));
	if (!strs || !*strs)
		return (NULL);
	while (*s)
	{
		while (*s == c)
			s++;
		if (!*s)
			break ;
		len = word_len(s, c);
		strs[e] = word_fill(s, len);
		if (!strs[e])
			return (cleanup(strs, e));
		s += len;
		e++;
	}
	strs[e] = NULL;
	return (strs);
}
