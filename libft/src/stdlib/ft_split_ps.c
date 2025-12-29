/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_ps.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayda <ayda@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 09:16:21 by mahkilic          #+#    #+#             */
/*   Updated: 2025/12/12 13:48:41 by ayda             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/libft.h"

static size_t	count_words(const char *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static char	*get_word(const char *s, char c, size_t *i)
{
	size_t	start;
	size_t	len;
	char	*word;

	while (s[*i] == c)
		(*i)++;
	start = *i;
	len = 0;
	while (s[*i] && s[*i] != c)
	{
		(*i)++;
		len++;
	}
	word = malloc(len + 1);
	if (!word)
		return (NULL);
	word[len] = '\0';
	while (len--)
		word[len] = s[start + len];
	return (word);
}

static void	free_split(char **arr, size_t filled)
{
	size_t	i;

	i = 0;
	while (i < filled)
		free(arr[i++]);
	free(arr);
}

char   **ft_split_ps(char *s, char c)
{
	char	**res;
	size_t	wc;
	size_t	i;
	size_t	k;

	if (!s)
		return (NULL);
	wc = count_words(s, c);
	res = malloc(sizeof(char *) * (wc + 2));
	if (!res)
		return (NULL);

	res[0] = malloc(1);
	if (!res[0])
		return (free(res), NULL);
	res[0][0] = '\0';      

	i = 0;
	k = 1;
	while (k <= wc)
	{
		res[k] = get_word(s, c, &i);
		if (!res[k])
			return (free_split(res, k), NULL);
		k++;
	}
	res[k] = NULL;
	return (res);
}
