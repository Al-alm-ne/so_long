/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_play.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/25 11:02:22 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 13:10:12 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_end(t_map *map)
{
	if (map->show.mlx_ptr && map->show.win_ptr)
	{
		mlx_destroy_window(map->show.mlx_ptr, map->show.win_ptr);
		destroy_images(map);
		mlx_destroy_display(map->show.mlx_ptr);
		free(map->show.mlx_ptr);
		map->show.mlx_ptr = NULL;
	}
	ft_printf("============================\n");
	ft_printf("|    YOU LEAVE THE GAME!   |\n");
	ft_printf("============================\n");
	ft_exit_free(map);
	exit(EXIT_SUCCESS);
}

int	ft_key_input(int keycode, t_map *map)
{
	if (keycode == ESC)
		ft_end(map);
	else if (keycode == W || keycode == UPARROW)
		ft_moves(map, 'y', UP);
	else if (keycode == S || keycode == DOWNARROW)
		ft_moves(map, 'y', DOWN);
	else if (keycode == A || keycode == LEFTARROW)
		ft_moves(map, 'x', LEFT);
	else if (keycode == D || keycode == RIGHTARROW)
		ft_moves(map, 'x', RIGHT);
	return (0);
}

void	start_play(t_map *map)
{
	map->show.mlx_ptr = mlx_init();
	if (!map->show.mlx_ptr)
	{
		perror("Error\nMlx can't start\n");
		exit(EXIT_FAILURE);
	}
	map->show.win_ptr = mlx_new_window(map->show.mlx_ptr,
			map->x * S_TILE, map->y * S_TILE, WIN_NAME);
	if (!map->show.win_ptr)
	{
		mlx_destroy_display(map->show.mlx_ptr);
		free(map->show.mlx_ptr);
		perror("Error\nWindow can't start\n");
		exit(EXIT_FAILURE);
	}
	set_frames(map);
	mlx_hook(map->show.win_ptr, 17, 0, ft_end, map);
	mlx_key_hook(map->show.win_ptr, ft_key_input, map);
	mlx_loop(map->show.mlx_ptr);
}
