/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ylamaoui <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 09:50:59 by ylamaoui          #+#    #+#             */
/*   Updated: 2025/12/20 09:51:04 by ylamaoui         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static char	*ft_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == ((unsigned char)c))
		{
			return ((char *)s);
		}
		s++;
	}
	if (*s == (unsigned char)c)
		return ((char *)s);
	return (NULL);
}

static char	*ft_reads(int fd, char *fixed)
{
	ssize_t	by_r;

	char *(buff), *(tmp);
	if (!fixed)
		fixed = ft_strdup("");
	by_r = 1;
	buff = malloc (BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	while (ft_strchr(fixed, '\n') == NULL && by_r > 0)
	{
		by_r = read(fd, buff, BUFFER_SIZE);
		if (by_r < 0)
		{
			free(buff);
			free(fixed);
			return (NULL);
		}
		buff[by_r] = '\0';
		tmp = ft_strjoin(fixed, buff);
		free(fixed);
		fixed = tmp;
	}
	free (buff);
	return (fixed);
}

static char	*ft_upfixed(char *fixed)
{
	char	*p;
	char	*new_fixed;
	size_t	start;
	size_t	len;

	if (!fixed)
		return (NULL);
	if (fixed[0] == '\0')
	{
		free(fixed);
		return (NULL);
	}
	p = ft_strchr(fixed, '\n');
	if (p == NULL)
	{
		free (fixed);
		return (NULL);
	}
	start = (p - fixed) + 1;
	len = ft_strlen (fixed) - start;
	new_fixed = ft_substr(fixed, start, len);
	free(fixed);
	return (new_fixed);
}

static char	*ft_getline(char *fixed)
{
	char	*p;
	char	*new_line;
	size_t	len;

	if (!fixed || fixed[0] == '\0')
		return (NULL);
	if (fixed[0] == '\n')
		return (ft_strdup("\n"));
	p = ft_strchr(fixed, '\n');
	if (!p)
		len = ft_strlen(fixed);
	else
		len = (p - fixed) + 1;
	new_line = ft_substr(fixed, 0, len);
	return (new_line);
}

char	*get_next_line(int fd)
{
	static char	*fixed;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	fixed = ft_reads(fd, fixed);
	if (!fixed)
		return (NULL);
	line = ft_getline(fixed);
	fixed = ft_upfixed(fixed);
	return (line);
}
