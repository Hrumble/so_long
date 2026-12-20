/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   world.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:47:57 by user              #+#    #+#             */
/*   Updated: 2026/12/15 11:17:21 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WORLD_H
# define WORLD_H
# include "libmem.h"
# include "vector.h"
# include <stddef.h>
# define DEFAULT_CONF_PATH "./world.conf"
# define OOB -1

typedef enum e_celltype
{
	TERRAIN_NONE,
	TERRAIN_WALL,
}	t_cell;

typedef struct s_world
{
	int		width;
	int		height;
	size_t	grid_len;
	t_cell	*grid;
	int		*entities;
}	t_world;

t_world	*world_parse(t_arena *arena, char *file_path);
t_cell	get_cell_at(t_world *world, t_vec2 pos);
int		set_cell_at(t_world *world, t_vec2 pos, t_cell cell_type);
// Returns the index of a cell within the grid array
// y * width + x
int		get_cell_index(t_world *world, int x, int y);

#endif
