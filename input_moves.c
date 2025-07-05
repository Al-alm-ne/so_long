/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_moves.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 11:28:55 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 12:51:38 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	ft_win_close(t_map *map)
{
	destroy_images(map);
	mlx_destroy_window(map->show.mlx_ptr, map->show.win_ptr);
	mlx_destroy_display(map->show.mlx_ptr);
	free(map->show.mlx_ptr);
	ft_printf("\033[32;1mYou moved %d times.\033[0m\n", ++map->steps);
	ft_printf("\033[33;1m==========================\033[0m\n");
	ft_printf("\033[33;1m|\033[0m  \033[31;1mYOU WON IN %d MOVES!\033[0m  \033[33;1m|\033[0m\n", map->steps);
	ft_printf("\033[33;1m==========================\033[0m\n");
	ft_exit_free(map);
	exit(EXIT_SUCCESS);
}

void	ft_collected(t_map *map)
{
	map->collected++;
	map->matrix[map->posit.y][map->posit.x] = '0';
	mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
		map->show.floor, map->posit.x * S_TILE, map->posit.y * S_TILE);
	if (map->collected == map->C)
		mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
			map->show.exit1, map->exit_x * S_TILE, map->exit_y * S_TILE);
}

void	update_position(t_map *map, int x, int y)
{
	char	tile;

	tile = map->matrix[y][x];
	if (tile == 'C')
		ft_collected(map);
	mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
		map->show.floor, map->posit.x * S_TILE, map->posit.y * S_TILE);
	map->posit.x = x;
	map->posit.y = y;
	mlx_put_image_to_window(map->show.mlx_ptr, map->show.win_ptr,
		map->show.player, map->posit.x * S_TILE, map->posit.y * S_TILE);
	if (tile == 'E' && map->collected == map->C)
		ft_win_close(map);
	map->steps++;
	ft_printf("\033[32;1mYou moved %d times.\033[0m\n", map->steps);
}

void	ft_moves(t_map *map, char to, int dir)
{
	int		x;
	int		y;
	char	tile;

	x = map->posit.x;
	y = map->posit.y;
	if (to == 'x')
		x += dir;
	if (to == 'y')
		y += dir;
	tile = map->matrix[y][x];
	if (tile == '1')
		return ;
	if (tile == 'E' && map->collected != map->C)
	{
		ft_printf("\033[31;1mMust collect all collectibles\033[0m\n");
		return ;
	}
	update_position(map, x, y);
}
