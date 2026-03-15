/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anrogard <anrogard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:25:07 by anrogard          #+#    #+#             */
/*   Updated: 2025/12/15 13:07:05 by anrogard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_chrpart1(char *buf)
{
	size_t	i;

	i = 0;
	while (buf[i])
	{
		if (buf[i] == '\n')
			return (buf + i);
		i++;
	}
	return (NULL);
}

void	ft_strmove(char *str, char *part1)
{
	const size_t	delta = part1 - str;
	size_t			i;
	size_t			len;

	i = 0;
	len = ft_strlen(str);
	while (str[i + delta])
	{
		str[i] = str[i + delta];
		i++;
	}
	while (i < len)
		str[i++] = 0;
}

void	ft_freejoin(char *str)
{
	if (str)
		free(str);
}

char	*ft_strjoin(char *s1, char *s2, char *max)
{
	size_t	i;
	size_t	len_s2;
	char	*join;

	if (max)
		len_s2 = (max - s2) + 1;
	else
		len_s2 = ft_strlen(s2);
	join = malloc(sizeof(char) * (ft_strlen(s1) + len_s2 + 1));
	if (join == NULL)
	{
		ft_freejoin(s1);
		return (NULL);
	}
	i = 0;
	while (s1 && s1[i])
	{
		join[i] = s1[i];
		i++;
	}
	while (len_s2--)
		join[i++] = *s2++;
	join[i] = 0;
	ft_freejoin(s1);
	return (join);
}
