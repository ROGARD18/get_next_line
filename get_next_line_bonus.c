/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anrogard <anrogard@stmpdent.42.fr>          +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:25:03 by anrogard          #+#    #+#             */
/*   Updated: 2025/11/19 23:12:22 by anrogard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_read_folder(int fd, char *buf, char *line)
{
	ssize_t	bytes_read;
	char	*part1;

	bytes_read = read(fd, buf, BUFFER_SIZE);
	while (bytes_read > 0)
	{
		buf[bytes_read] = 0;
		part1 = ft_chrpart1(buf);
		line = ft_strjoin(line, buf, part1);
		if (!line)
			return (NULL);
		if (part1 != NULL)
		{
			ft_strmove(buf, part1 + 1);
			return (line);
		}
		bytes_read = read(fd, buf, BUFFER_SIZE);
	}
	buf[0] = 0;
	if (bytes_read == -1 || line[0] == 0)
	{
		free(line);
		return (NULL);
	}
	return (line);
}

char	*get_next_line(int fd)
{
	static char	buf[MAX_FD][BUFFER_SIZE + 1];
	char		*line;
	char		*part1;

	if (BUFFER_SIZE <= 0 || fd < 0 || fd >= MAX_FD)
		return (NULL);
	part1 = ft_chrpart1(buf[fd]);
	line = ft_strjoin(NULL, buf[fd], part1);
	if (!line)
		return (NULL);
	if (part1)
	{
		ft_strmove(buf[fd], part1 + 1);
		return (line);
	}
	return (ft_read_folder(fd, buf[fd], line));
}
