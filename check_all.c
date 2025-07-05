/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_all.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 13:27:34 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 13:09:35 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	check_if_rect(t_map *map)
{
	int	x;
	int	i;

	x = 0;
	while (map->matrix[0][x])
		x++;
	i = 1;
	while (i < map->y)
	{
		if (!map->matrix[i] || (int)ft_strlen(map->matrix[i]) != x)
		{
			perror("Error\nMap is not rectangular\n");
			ft_exit_free(map);
			exit(EXIT_FAILURE);
		}
		i++;
	}
	map->x = x;
}

static void	check_wall(t_map *map)
{
	int	x;
	int	y;

	x = 0;
	y = 1;
	while (x < map->x)
	{
		if (map->matrix[0][x] != '1' || map->matrix[map->y - 1][x] != '1')
		{
			perror("Error\nWall map error\n");
			ft_exit_free(map);
			exit(EXIT_FAILURE);
		}
		x++;
	}
	while (y < map->y - 1)
	{
		if (map->matrix[y][0] != '1' || map->matrix[y][map->x - 1] != '1')
		{
			perror("Error\nWall map error\n");
			ft_exit_free(map);
			exit(EXIT_FAILURE);
		}
		y++;
	}
}

static void	check_others_elements(t_map *map)
{
	int	x;
	int	y;

	x = 0;
	while (x < map->x)
	{
		y = 0;
		while (y < map->y)
		{
			if (map->matrix[y][x] != '0' && map->matrix[y][x] != '1' &&
			map->matrix[y][x] != 'C' && map->matrix[y][x] != 'P' &&
			map->matrix[y][x] != 'E')
			{
				perror("Error\nElements map error\n");
				ft_exit_free(map);
				exit(EXIT_FAILURE);
			}
			y++;
		}
		x++;
	}
}

static void	check_elements(t_map *map)
{
	int	x;
	int	y;

	x = 0;
	while (x < map->x)
	{
		y = 0;
		while (y < map->y)
		{
			if (map->matrix[y][x] == 'C')
				map->C++;
			if (map->matrix[y][x] == 'E')
				map->E++;
			if (map->matrix[y][x] == 'P')
				map->P++;
			y++;
		}
		x++;
	}
	if (map->C < 1 || map->E != 1 || map->P != 1)
	{
		perror("Error\nElements map error\n");
		ft_exit_free(map);
		exit(EXIT_FAILURE);
	}
}

void	check_all(t_map *map)
{
	check_if_rect(map);
	check_wall(map);
	check_others_elements(map);
	check_elements(map);
	check_map_path(map);
}
