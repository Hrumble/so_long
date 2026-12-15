/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   world_cell.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:11:23 by user              #+#    #+#             */
/*   Updated: 2026/12/15 11:18:48 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "world.h"

int	set_cell_at(t_world *world, t_vec2 pos, t_cell cell_type)
{
	int	grid_pos;

	if (pos.y >= world->height || pos.x >= world->width)
		return (0);
	grid_pos = pos.y * world->width + pos.x;
	world->grid[grid_pos] = cell_type;
	return (1);
}

t_cell	get_cell_at(t_world *world, t_vec2 pos)
{
	int	grid_pos;

	if (pos.y >= world->height || pos.x >= world->width)
		return (0);
	grid_pos = pos.y * world->width + pos.x;
	return (world->grid[grid_pos]);
}
