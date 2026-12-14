/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: panibal <panibal@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:13:02 by panibal           #+#    #+#             */
/*   Updated: 2026/12/14 15:22:39 by panibal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*abort_read(char *line, char *buffer)
{
	free(line);
	buffer[0] = '\0';
	return (NULL);
}
char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	char		*line;
	int			bytes;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	while (1)
	{
		if (buffer[0])
		{
			line = ft_strjoin(line, buffer);
			if (!line)
				return (NULL);
			if (clean(buffer))
				return (line);
		}
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
			return (abort_read(line, buffer));
		if (bytes == 0)
			return (line);
		buffer[bytes] = '\0';
	}
}
