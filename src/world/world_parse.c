/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   world_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:21:40 by user              #+#    #+#             */
/*   Updated: 2026/12/15 11:26:17 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>
#include "get_next_line.h"
#include "vector.h"
#include "world.h"

static int	_world_char_parse(t_world *world, char c, int x, int y)
{
	if (c == '1')
		return (!set_cell_at(world, (t_vec2){x, y}, TERRAIN_WALL));
	if (c == '0')
		return (!set_cell_at(world, (t_vec2){x, y}, TERRAIN_NONE));
	return (0);
}

// Min grid size set to 16 (4x4)
static t_world	*_setup_world(t_arena *arena)
{
	t_world	*world;

	world = arena_alloc(arena, sizeof(t_world));
	if (!world)
		return (NULL);
	world->grid = arena_alloc(arena, sizeof(int) * 16);
	if (!world->grid)
		return (NULL);
	world->width = 0;
	world->height = 0;
	return (world);
}

// x is kept track of here since we go char by char.
// However, y is assumed to be world->height.
static int	_world_line_parse(t_world *world, char *line)
{
	const int	is_first_line = world->height == 0;
	int	x;

	x = 0;
	while (line[x])
	{
		if (!_world_char_parse(world, line[x], x, world->height))
			return (0);
		x++;
		if (is_first_line)
			world->width = x; 
	}
	return (1);
}

static t_world	*_world_grid_parse(t_arena *arena, int fd)
{
	char	*line;
	t_world	*world;

	world = _setup_world(arena);
	if (!world)
		return (0);
	line = get_next_line(fd);
	while (line)
	{
		if (!_world_line_parse(world, line))
			return (free(line), NULL);
		free(line);
	}
	return (world);
}

t_world	*world_parse(t_arena *arena)
{
	int	fd;

	fd = open(DEFAULT_CONF_PATH, O_RDONLY);
	if (fd < 0)
		return (0);
	return (_world_grid_parse(arena, fd));
}
