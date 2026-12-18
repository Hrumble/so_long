/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tileset.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:06:56 by user              #+#    #+#             */
/*   Updated: 2026/12/18 21:50:22 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include "render.h"
#include "internal.h"
#include <stddef.h>

t_tileset	*tileset_new(t_arena *arena, int size)
{
	t_tileset	*set;

	set = arena_alloc(arena, sizeof(t_tileset));
	if (!set)
		return (NULL);
	set->tiles = arena_alloc(arena, sizeof(t_tileimage) * size);
	if (!set->tiles)
		return (NULL);
	set->size = size;
	return (set);
}

int	tileset_add_tile(t_tileset *set, t_tileimage tile, int id)
{
	if (id >= set->size)
		return (log_e("Tile id is bigger than setsize"), 0);
	set->tiles[id] = tile;
	return (1);
}

t_tileimage	*tileset_get_tile(t_tileset *set, int id)
{
	if (id >= set->size || id < 0)
		return (log_e("id is bigger or smaller than setsize"), NULL);
	return (&set->tiles[id]);
}
