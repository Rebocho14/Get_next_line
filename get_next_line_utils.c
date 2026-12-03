/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: panibal <panibal@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:12:50 by panibal           #+#    #+#             */
/*   Updated: 2026/12/03 15:10:27 by panibal          ###   ########.fr       */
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
		return (NULL);
	ft_memcpy(new, s1, len1);
	ft_memcpy(new + len1, s2, len2);
	new[len1 + len2] = '\0';
	free(s1);
	return (new);
}
int clean(char *buffer)
{
	int newline;
	int i;
	int j;

	newline = 0;
	i = 0;
	j = 0;
	while (buffer[i])
	{
		if (newline == 0)
		{
			buffer[j] = buffer[i];
			j++;
		}
		if (buffer[i] == '\n')
			newline = 1;
		buffer[i] = 0;
		i++;
	}
	return (newline);
}