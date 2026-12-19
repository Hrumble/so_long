/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_load_tileset.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:23:22 by user              #+#    #+#             */
/*   Updated: 2026/12/18 22:29:30 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "render.h"

static int	_set_tileset_tiles(t_game *game)
{
	const char	*paths[TILE_NUMBERS] = {
		"./static/tiles/floor.xpm",
		"./static/tiles/wall.xpm",
	};
	int			i;
	t_tileimage tile;
	
	i = 0;
	while (i < TILE_NUMBERS)
	{
		if (!tileimage_load(&tile, game->win, (char *)paths[i]))
			return (0);
		if (!tileset_add_tile(game->tileset, tile, i))
			return (0);
		i++;
	}
	return (1);
}

int	game_load_tileset(t_game *game)
{
	if (!game)
		return (0);
	game->tileset = tileset_new(&game->arena, 2);
	if (!game->tileset)
		return (0);
	return (_set_tileset_tiles(game));
}
