/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: panibal <panibal@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:13:02 by panibal           #+#    #+#             */
/*   Updated: 2026/12/10 14:01:28 by panibal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	int		bytes;
	static char	buffer[BUFFER_SIZE + 1];
	char	*line;
	
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	while (1)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes <= 0)
			break ;
		buffer[bytes] = '\0';
		line = ft_strjoin(line, buffer);
		if (!line)
			return (NULL);
		if (ft_strlen(buffer) < BUFFER_SIZE || ft_strlen(buffer) == 0)
			break ;
		if (clean(buffer) == 1)
			break ;
	}
	return (line);
}
//int main()
//{
//	int fd = open("test.txt", O_RDONLY);
//	char *line = get_next_line(fd);
//	while (line != NULL)
//	{
//		printf("%s\n", line);
//		free(line)
//	}
//	close (fd);
//}
