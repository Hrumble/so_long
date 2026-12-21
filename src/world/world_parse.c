/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   world_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:21:40 by user              #+#    #+#             */
/*   Updated: 2026/12/21 16:57:13 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>
#include "get_next_line.h"
#include "vector.h"
#include "world.h"

// Min grid size set to 16 (4x4)
static t_world	*_setup_world(t_arena *arena)
{
	t_world	*world;

	world = arena_alloc(arena, sizeof(t_world));
	if (!world)
		return (NULL);
	world->grid_len = sizeof(t_cell) * 16;
	world->grid = arena_alloc(arena, world->grid_len);
	if (!world->grid)
		return (NULL);
	world->width = 0;
	world->height = 0;
	return (world);
}

static int	_world_char_parse(t_world *world, char c, int x, int y)
{
	if (c == '1')
		return (set_cell_at(world, (t_vec2){x, y}, TERRAIN_WALL) >= 0);
	if (c == '0')
		return (set_cell_at(world, (t_vec2){x, y}, TERRAIN_NONE) >= 0);
	return (0);
}

// x is kept track of here since we go char by char.
// However, y is assumed to be world->height.
static int	_world_line_parse(t_world *world, char *line)
{
	const int	is_first_line = world->height == 1;
	int			x;

	x = 0;
	while (line[x] && line[x] != '\n')
	{
		if (is_first_line)
			world->width = x+1; 
		else if (x >= world->width)
			return (0);
		if (!_world_char_parse(world, line[x], x, world->height - 1))
			return (0);
		x++;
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
		world->height++;
		while (world->height * world->width * sizeof(t_cell) >= world->grid_len)
		{
			world->grid = arena_realloc(arena, world->grid, world->grid_len,
						world->grid_len * 2);
			if (!world->grid)
				return (NULL);
			world->grid_len *= 2;
		}
		if (!_world_line_parse(world, line))
			return (free(line), NULL);
		free(line);
		line = get_next_line(fd);
	}
	return (world);
}

t_world	*world_parse(t_arena *arena, char *file_path)
{
	int		fd;
	t_world *world;

	fd = open(file_path, O_RDONLY);
	if (fd < 0)
		return (0);
	world = _world_grid_parse(arena, fd);
	close(fd);
	if (world_validate(world))
		return (world);
	return (NULL);
}
