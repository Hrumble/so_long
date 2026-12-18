/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tileset.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:06:56 by user              #+#    #+#             */
/*   Updated: 2026/12/18 18:58:24 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include "render.h"
#include <stddef.h>

t_tileset	*tileset_new(t_arena *arena, int size)
{
	size_t		total_size;
	t_tileset	*set;

	total_size = sizeof(t_tileset) + (sizeof(t_tileimage) * size);
	set = arena_alloc(arena, total_size);
	if (!set)
		return (NULL);
	set->tiles = (t_tileimage *)((char *)set + sizeof(t_tileset));
	set->size = size;
	return (set);
}

int	tileset_add_tile(t_tileset *set, t_tileimage tile, int id)
{
	if (!set)
		return (0);
	if (id >= set->size)
		return (0);
	set->tiles[id] = tile;
	return (1);
}

t_tileimage	*tileset_get_tile(t_tileset *set, int id)
{
	if (!set || id >= set->size || id < 0)
		return (NULL);
	return (&set->tiles[id]);
}
