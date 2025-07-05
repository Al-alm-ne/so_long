/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 16:29:35 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 13:47:33 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	destroy_images(t_map *map)
{
	if (map->show.player)
		mlx_destroy_image(map->show.mlx_ptr, map->show.player);
	if (map->show.collectable)
		mlx_destroy_image(map->show.mlx_ptr, map->show.collectable);
	if (map->show.exit)
		mlx_destroy_image(map->show.mlx_ptr, map->show.exit);
	if (map->show.exit1)
		mlx_destroy_image(map->show.mlx_ptr, map->show.exit1);
	if (map->show.floor)
		mlx_destroy_image(map->show.mlx_ptr, map->show.floor);
	if (map->show.wall)
		mlx_destroy_image(map->show.mlx_ptr, map->show.wall);
}

void	ft_exit_free(t_map *map)
{
	int	i;

	if (map)
	{
		if (map->matrix)
		{
			i = 0;
			while (map->matrix[i])
				free(map->matrix[i++]);
			free(map->matrix);
		}
		if (map->cpmatrix)
		{
			i = 0;
			while (map->cpmatrix[i])
				free(map->cpmatrix[i++]);
			free(map->cpmatrix);
		}
		if (map->file)
			free(map->file);
	}
}
