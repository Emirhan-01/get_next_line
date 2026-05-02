/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: embostan <embostan@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 17:09:57 by embostan          #+#    #+#             */
/*   Updated: 2026/05/02 22:35:28 by embostan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <unistd.h>

static char	*ft_reader(int fd, char *turn)
{
	char	*buff;
	ssize_t	byte_size;

	buff = malloc(BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	while (!ft_strchr(turn, '\n'))
	{
		byte_size = read(fd, buff, BUFFER_SIZE);
		if (byte_size == 0)
			break ;
		if (byte_size == -1)
			return (ft_freeman(buff));
		buff[byte_size] = '\0';
		turn = ft_str_join_free(turn, buff);
		if (!turn)
			return (ft_freeman(turn));
	}
	free(buff);
	return (turn);
}

static char	*ft_line(char *turn)
{
	char	*line;
	size_t	i;

	i = 0;
	if (!turn)
		return (NULL);
	while (turn[i] && turn[i] != '\n')
		i++;
	line = malloc(i + 2);
	if (!line)
		return (NULL);
	i = 0;
	while (turn[i] && turn[i] != '\n')
	{
		line[i] = turn[i];
		i++;
	}
	if (turn[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}

static char	*ft_slider(char *turn)
{
	char	*new;
	char	*start;
	size_t	i;

	start = ft_strchr(turn, '\n');
	if (!start)
		return (ft_freeman(turn));
	start++;
	if (!*start)
		return (ft_freeman(turn));
	new = malloc(ft_strlen(start) + 1);
	if (!new)
		return (ft_freeman(new));
	i = 0;
	while (start[i])
	{
		new[i] = start[i];
		i++;
	}
	new[i] = '\0';
	free(turn);
	return (new);
}

char	*get_next_line(int fd)
{
	static char	*turn;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	turn = ft_reader(fd ,turn);
	if (!turn)
		return (NULL);
	line = ft_line(turn);
	turn = ft_slider(turn);
	return (line);
}
