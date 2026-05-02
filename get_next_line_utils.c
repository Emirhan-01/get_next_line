/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: embostan <embostan@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 17:10:14 by embostan          #+#    #+#             */
/*   Updated: 2026/05/02 22:51:43 by embostan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_freeman(char *data_1)
{
	free(data_1);
	return (NULL);
}

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strchr(char *s, char x)
{
	if (!s)
		return (NULL);
	while (*s != '\0')
	{
		if (*s == x)
			return (s);
		s++;
	}
	return (NULL);
}

char	*ft_str_join_free(char *s1, char *s2)
{
	char	*buff;
	char	*tmp;
	size_t	i;

	i = 0;
	if (!s1)
	{
		s1 = malloc(1);
		if (!s1)
			return (NULL);
		s1[0] = '\0';
	}
	if (!s1 || !s2)
		return (NULL);
	buff = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!buff)
		return (NULL);
	tmp = s1;
	while (*s1)
		buff[i++] = *s1++;
	while (*s2)
		buff[i++] = *s2++;
	buff[i] = '\0';
	free(tmp);
	return (buff);
}
