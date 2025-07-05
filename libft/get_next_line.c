/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 10:41:21 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/22 10:41:28 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*get_next_line(int fd)
{
	static char	*listpos;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	listpos = read_line(fd, listpos);
	if (!listpos)
		return (NULL);
	line = get_line(listpos);
	listpos = fix_line(listpos);
	return (line);
}

char	*read_line(int fd, char *listpos)
{
	int		bytes_read;
	char	*buffer;

	if (!listpos)
		listpos = ft_calloc(1, 1);
	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
		return (NULL);
	bytes_read = 1;
	while (bytes_read > 0)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free (listpos);
			free (buffer);
			return (NULL);
		}
		buffer[bytes_read] = 0;
		listpos = ft_joinfree(listpos, buffer);
		if (ft_strchr(listpos, '\n'))
			break ;
	}
	free (buffer);
	return (listpos);
}

char	*get_line(char *listpos)
{
	int		i;
	char	*ptr;

	i = 0;
	if (!listpos[i])
		return (0);
	while (listpos[i] && listpos[i] != '\n')
		i++;
	ptr = ft_calloc(i + 2, sizeof(char));
	i = 0;
	while (listpos[i] && listpos[i] != '\n')
	{
		ptr[i] = listpos[i];
		i++;
	}
	if (listpos[i] && listpos[i] == '\n')
		ptr[i++] = '\n';
	return (ptr);
}

char	*fix_line(char *listpos)
{
	int		i;
	int		j;
	char	*ptr;

	i = 0;
	j = 0;
	while (listpos[i] && listpos[i] != '\n')
		i++;
	if (!listpos[i])
	{
		free(listpos);
		return (NULL);
	}
	ptr = ft_calloc((ft_strlen(listpos) - i + 1), sizeof(char));
	while (listpos[i])
	{
		ptr[j] = listpos[i + 1];
		i++;
		j++;
	}
	ptr[j] = 0;
	free (listpos);
	return (ptr);
}

char	*ft_joinfree(char *listpos, char *buffer)
{
	char	*temp;

	temp = ft_strjoin(listpos, buffer);
	free(listpos);
	return (temp);
}
