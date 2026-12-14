/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   world_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:21:40 by user              #+#    #+#             */
/*   Updated: 2026/12/13 16:18:14 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include <fcntl.h>
#include "get_next_line.h"
#include "world.h"

static int	_world_line_parse(char *line)
{
	if (!*line)
		return (0);
	while (*line)
}

static int	_world_grid_parse(t_arena *arena, int fd)
{
	int		width;
	int		height;
	char	*line;

	height = 0;
	width = 0;
	line = get_next_line(fd);
	while (line)
	{

	}
}

int	world_parse(t_arena *arena)
{
	int	fd;

	fd = open(DEFAULT_CONF_PATH, O_RDONLY);
	if (fd < 0)
		return (0);
	return (_world_grid_parse(arena, fd));
}
