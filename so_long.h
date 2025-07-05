/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 11:58:25 by alde-alm          #+#    #+#             */
/*   Updated: 2025/01/31 13:45:00 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H
# define S_TILE	80
# define WIN_NAME	"so_long"

# include "libft/libft.h"
# include "mlx/mlx.h"
# include <stdio.h>
# include <unistd.h>
# include <string.h>
# include <stddef.h>
# include <stdlib.h>
# include <math.h>
# include <fcntl.h>
# include <errno.h>

# define W	119
# define S	115
# define A	97
# define D	100
# define UP	-1
# define DOWN	1
# define LEFT	-1
# define RIGHT	1
# define UPARROW 65362
# define DOWNARROW 65364
# define LEFTARROW 65361
# define RIGHTARROW 65363
# define ESC 65307
# define C c
# define E e
# define P p

typedef struct s_posit
{
	int	x;
	int	y;
}			t_posit;

typedef struct s_show
{
	void	*mlx_ptr;
	void	*win_ptr;
	void	*collectable;
	void	*exit;
	void	*exit1;
	void	*floor;
	void	*player;
	void	*wall;
}			t_show;

typedef struct s_map
{
	int		fd;
	int		x;
	int		y;
	int		c;
	int		ccount;
	int		collected;
	int		e;
	int		ecount;
	int		p;
	int		steps;
	int		exit_x;
	int		exit_y;
	char	**matrix;
	char	**cpmatrix;
	char	*file;
	char	*line;
	char	*map_name;
	t_posit	posit;
	t_show	show;
}			t_map;

void	ft_moves(t_map *map, char to, int dir);
void	start_play(t_map *map);
void	check_all(t_map *map);
void	create_map_matrix(t_map *map);
void	check_map_path(t_map *map);
void	ft_exit_free(t_map *map);
void	set_frames(t_map *map);
void	destroy_images(t_map *map);

#endif
