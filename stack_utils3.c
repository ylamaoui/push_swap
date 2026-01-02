/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:52:37 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:52:39 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_wordcount(const char *str, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] != c && i == 0)
			count++;
		else if (str[i] != c && str[i - 1] == c)
			count++;
		i++;
	}
	return (count);
}

static int	ft_wordlen(const char *s, char c)
{
	int	i;

	i = 0;
	while (s[i] != '\0' && s[i] != c)
	{
		i++;
	}
	return (i);
}

static void	ft_wordfree(char **arr, size_t k)
{
	size_t	i;

	i = 0;
	while (i < k)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static char	**ft_allocation(char **arr, const char *s, char c)
{
	int (i), (k), (len);
	i = 0;
	k = 0;
	while (s[i] && k < ft_wordcount(s, c))
	{
		while (s[i] == c)
			i++;
		if (s[i] != c && s[i] != '\0')
		{
			len = ft_wordlen(s + i, c);
			arr[k] = malloc((len + 1) * sizeof(char));
			if (!arr[k])
			{
				ft_wordfree(arr, k);
				return (NULL);
			}
			ft_memcpy(arr[k], s + i, len);
			arr[k][len] = '\0';
			i += len;
			k++;
		}
	}
	arr[k] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	count;

	if (!s)
		return (NULL);
	count = ft_wordcount(s, c);
	arr = malloc((count + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	return (ft_allocation(arr, s, c));
}
