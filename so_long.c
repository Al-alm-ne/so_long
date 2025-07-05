/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 11:35:00 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 13:40:57 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	start_map(t_map *map, char **av)
{
	map->C = 0;
	map->E = 0;
	map->P = 0;
	map->x = 0;
	map->y = 0;
	map->line = "";
	map->file = NULL;
	map->collected = 0;
	map->exit_x = 0;
	map->exit_y = 0;
	map->file = NULL;
	map->steps = 0;
	map->posit.x = 0;
	map->posit.y = 0;
	map->show.mlx_ptr = 0;
	map->show.win_ptr = 0;
	map->map_name = av[1];
}

static void	check_ber(t_map *map)
{
	char	*str;

	str = map->map_name + (ft_strlen(map->map_name) - 4);
	if (ft_strncmp(str, ".ber", 4))
	{
		perror("Error\nWrong .ber extension\n");
		exit(EXIT_FAILURE);
	}
}

int	main(int ac, char **av)
{
	t_map	map;

	if (ac == 2)
	{
		start_map(&map, av);
		check_ber(&map);
		create_map_matrix(&map);
		check_all(&map);
		start_play(&map);
		ft_exit_free(&map);
	}
	else
	{
		perror("Error\nNumber of args must be one\n");
		exit(EXIT_FAILURE);
	}
	return (0);
}
