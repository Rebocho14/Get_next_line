/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: panibal <panibal@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:12:50 by panibal           #+#    #+#             */
/*   Updated: 2026/12/15 09:55:35 by panibal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
    size_t	i;

    i = 0;
    if (!s)
        return (0);
    while (s[i] && s[i] != '\n')
        i++;
    if (s[i] == '\n')
        i++;
    return (i);
}
void    *ft_memcpy(void *dest, const void *src, size_t n)
{
    size_t	i;

    if (!dest && !src)
        return (NULL);
    i = 0;
    while (i < n)
    {
        ((unsigned char *)dest)[i] = ((unsigned char *)src)[i];
        i++;
    }
    return (dest);
}
char	*ft_strjoin(char *s1, char *s2)
{
	char    *new;
	size_t  len1;
	size_t  len2;

	if (!s1 && !s2)
		return (NULL);
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	new = (char *)malloc(len1 + len2 + 1);
	if (!new)
		{
			free(s1);
			return (NULL);
		}
	ft_memcpy(new, s1, len1);
	ft_memcpy(new + len1, s2, len2);
	new[len1 + len2] = '\0';
	free(s1);
	return (new);
}
int	clean(char *buffer)
{
	int	i;
	int	j;
	int	newline;

	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	newline = (buffer[i] == '\n');
	if (newline)
		i++;
	j = 0;
	while (buffer[i])
	{
		buffer[j] = buffer[i];
		j++;
		i++;
	}
	while (j < i)
	{
		buffer[j] = '\0';
		j++;
	}
	return (newline);
}
char	*end_read(char *line, char *buffer)
{
	free(line);
	buffer[0] = '\0';
	return (NULL);
}