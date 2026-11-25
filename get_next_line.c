/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:22:42 by wgourmat          #+#    #+#             */
/*   Updated: 2026/11/25 10:54:52 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


char	*get_next_line(int fd)
{
	char *buff;
	int	out;
	static char * noteb;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buff =malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buff)
		return (NULL);
	out = read(fd, buff, BUFFER_SIZE);
	if (out <= 0)
	{
		free (buff);
		return (NULL);
	}
	buff[out] = '\0';
	return (buff);
}

int	ft_fillnb(int fd, char * noteb)
{
	char *buff;

	buff =malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buff)
		return (NULL);
	while (ft_strchr(buff, '\n') != '\n')
	{
		ft_memcpy(noteb, buff, 1);
	}
}
