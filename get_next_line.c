/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wgourmat <wgourmat@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:22:42 by wgourmat          #+#    #+#             */
/*   Updated: 2026/12/02 13:42:54 by wgourmat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char *storage;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	storage = ft_readandcmp(fd, storage);
	if (storage == NULL || storage[0] == '\0')
	{
		free (storage);
		storage = NULL;
		return (NULL);
	}
	return (ft_extract(&storage));
}

char *ft_readandcmp(int fd, char *storage)
{
	char *buffer;
	int	out;

	out = 1;
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (NULL);
	while (ft_strchr(storage, '\n') == NULL && out > 0)
	{
		out = read(fd, buffer, BUFFER_SIZE);
		if (out < 0)
		{
			free(storage);
			free(buffer);
			// storage = NULL;
			return (NULL);
		}
		buffer[out] = '\0';
		storage = ft_strjoin(storage, buffer);
		if (storage == NULL)
			break ;
	}
	free(buffer);
	return (storage);
}















char	*get_next_line(int fd)
{
	static char *storage;
	char *line;
	char *newline;
	int	len;
	char *rest;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	storage = ft_readandcmp(fd, storage);
	if (storage == NULL || storage[0] == '\0')
	{
		free (storage);
		storage = NULL;
		return (NULL);
	}
	newline = ft_strchr(storage, '\n');
	if (newline == NULL)
		len = ft_strlen(storage);
	else
		len = newline - storage + 1;
	line = ft_substr(storage, 0, len);
	rest = ft_substr(storage, len, ft_strlen(storage) - len);
	free (storage);
	storage = rest;
	return (line);
}
