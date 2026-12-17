/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   world_cell.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:11:23 by user              #+#    #+#             */
/*   Updated: 2026/12/17 10:28:23 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "world.h"

int	get_cell_index(t_world *world, int x, int y)
{
	if (x >= world->width || y >= world->height
		|| x < 0 || y < 0) 
		return (OOB);
	return (y * world->width + x);
}

int	set_cell_at(t_world *world, t_vec2 pos, t_cell cell_type)
{
	int	grid_pos;

	grid_pos = get_cell_index(world, pos.x, pos.y);
	if (grid_pos < 0)
		return (grid_pos);
	world->grid[grid_pos] = cell_type;
	return (1);
}

t_cell	get_cell_at(t_world *world, t_vec2 pos)
{
	int	grid_pos;

	grid_pos = get_cell_index(world, pos.x, pos.y);
	if (grid_pos < 0)
		return (grid_pos);
	return (world->grid[grid_pos]);
}
