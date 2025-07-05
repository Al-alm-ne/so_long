/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_map_path.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:54:54 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/27 09:30:02 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	player_position(t_map *map)
{
	int	x;
	int	y;

	x = 0;
	while (x < map->x)
	{
		y = 0;
		while (y < map->y)
		{
			if (map->matrix[y][x] == 'P')
			{
				map->posit.y = y;
				map->posit.x = x;
				break ;
			}
			y++;
		}
		x++;
	}
}

void	fill_map(int y, int x, t_map *map)
{
	if (map->cpmatrix[y][x] == 'C')
	{
		map->ccount -= 1;
		map->cpmatrix[y][x] = 'F';
	}
	else if (map->cpmatrix[y][x] == 'E')
	{
		map->exit_x = x;
		map->exit_y = y;
		map->ecount -= 1;
		map->cpmatrix[y][x] = '1';
		return ;
	}
	else if (map->cpmatrix[y][x] == 'P' || map->cpmatrix[y][x] == '0')
		map->cpmatrix[y][x] = 'F';
	else
		return ;
	fill_map(y, x - 1, map);
	fill_map(y, x + 1, map);
	fill_map(y - 1, x, map);
	fill_map(y + 1, x, map);
}

void	check_map_path(t_map *map)
{
	map->ccount = map->C;
	map->ecount = map->E;
	player_position(map);
	fill_map(map->posit.y, map->posit.x, map);
	if (map->ccount != 0 || map->ecount != 0)
	{
		perror("Error\nInvalid Path\n");
		ft_exit_free(map);
		exit(EXIT_FAILURE);
	}
}
