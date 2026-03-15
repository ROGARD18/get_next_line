/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anrogard <anrogard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:25:09 by anrogard          #+#    #+#             */
/*   Updated: 2025/12/15 13:06:55 by anrogard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 512
# endif
# ifndef MAX_FD
#  define MAX_FD 1024
# endif
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

size_t	ft_strlen(char *str);
char	*ft_chrpart1(char *buf);
void	ft_strmove(char *str, char *part1);
char	*ft_strjoin(char *s1, char *s2, char *max);

char	*get_next_line(int fd);

#endif