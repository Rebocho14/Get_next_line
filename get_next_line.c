/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: panibal <panibal@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:13:02 by panibal           #+#    #+#             */
/*   Updated: 2026/12/15 10:12:00 by panibal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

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
			return (end_read(line, buffer));
		if (bytes == 0)
			return (line);
		buffer[bytes] = '\0';
	}
}
//int	main()
//{
//	int fd = open("test.txt", O_RDONLY);
//	int i = 0;
//	while (i < 5)
//	{
//		printf("%s", get_next_line(fd));
//		i++;
//	}
//	close(fd);
//}
