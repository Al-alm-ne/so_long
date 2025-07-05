/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_map_matrix.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/07 14:36:26 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 13:49:08 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	split_file_content(t_map *map)
{
	map->matrix = ft_split(map->file, '\n');
	map->cpmatrix = ft_split(map->file, '\n');
	if (!map->matrix || !map->cpmatrix)
	{
		ft_exit_free(map);
		exit(EXIT_FAILURE);
	}
}

void	create_map_matrix(t_map *map)
{
	map->fd = open(map->map_name, O_RDONLY);
	if (map->fd == -1)
	{
		perror("Error\nError opening map\n");
		exit(EXIT_FAILURE);
	}
	while (map->line)
	{
		map->line = get_next_line(map->fd);
		if (!map->line)
			break ;
		map->file = ft_joinfree(map->file, map->line);
		free(map->line);
		map->y++;
	}
	close(map->fd);
	if (!map->file)
	{
		perror("Error\nEmpty map\n");
		exit(EXIT_FAILURE);
	}
	split_file_content(map);
	free(map->file);
	map->file = NULL;
}
