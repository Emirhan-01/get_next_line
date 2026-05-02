/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: embostan <embostan@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 17:09:41 by embostan          #+#    #+#             */
/*   Updated: 2026/05/02 05:44:02 by embostan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H

#include <unistd.h>
#include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
char	*ft_reader(int fd, char *turn);
size_t	ft_strlen(char *str);
char	*ft_strchr(char *s, char x);
char	*ft_str_join_free(char *s1, char *s2);
char	*ft_line(char *turn);
char	*ft_slider(char *turn);
char	*ft_freeman(char *data);

#endif
