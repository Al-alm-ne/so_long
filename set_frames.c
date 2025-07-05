/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_frames.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 13:01:28 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 11:56:25 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	set_load_xpm(t_map *map)
{
	int	i;

	i = S_TILE;
	map->show.player = mlx_xpm_file_to_image(map->show.mlx_ptr,
			"textures/player.xpm", &i, &i);
	map->show.collectable = mlx_xpm_file_to_image(map->show.mlx_ptr,
			"textures/collectable.xpm", &i, &i);
	map->show.exit = mlx_xpm_file_to_image(map->show.mlx_ptr,
			"textures/exit.xpm", &i, &i);
	map->show.exit1 = mlx_xpm_file_to_image(map->show.mlx_ptr,
			"textures/exit1.xpm", &i, &i);
	map->show.floor = mlx_xpm_file_to_image(map->show.mlx_ptr,
			"textures/floor.xpm", &i, &i);
	map->show.wall = mlx_xpm_file_to_image(map->show.mlx_ptr,
			"textures/wall.xpm", &i, &i);
}

void	set_grids(t_map *map, int y, int x)
{
	mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
		map->show.floor, x * S_TILE, y * S_TILE);
	if (map->matrix[y][x] == '1')
		mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
			map->show.wall, x * S_TILE, y * S_TILE);
	else if (map->matrix[y][x] == 'C')
		mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
			map->show.collectable, x * S_TILE, y * S_TILE);
	else if (map->matrix[y][x] == 'P')
		mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
			map->show.player, x * S_TILE, y * S_TILE);
	else if (map->matrix[y][x] == 'E')
		mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
			map->show.exit, x * S_TILE, y * S_TILE);
}

void	set_images(t_map *map)
{
	int	y;
	int	x;

	y = 0;
	while (y < map->y)
	{
		x = 0;
		while (x < map->x)
		{
			set_grids(map, y, x);
			x++;
		}
		y++;
	}
}

void	set_frames(t_map *map)
{
	set_load_xpm(map);
	set_images(map);
}
