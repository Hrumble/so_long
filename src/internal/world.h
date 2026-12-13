/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   world.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 13:47:57 by user              #+#    #+#             */
/*   Updated: 2026/12/13 15:26:35 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WORLD_H
# define WORLD_H
# include "vector.h"
# define DEFAULT_CONF_PATH "./world.conf"

typedef enum e_celltype
{
	TERRAIN_WALL,
	TERRAIN_NONE
}	t_cell;

typedef struct s_world
{
	int	width;
	int	height;
	int	*grid;
}	t_world;

int		world_init(t_world *world);
t_cell	get_cell_at(t_vec2 pos);
t_cell	set_cell_at(t_vec2 pos, t_cell cell_type);

#endif
