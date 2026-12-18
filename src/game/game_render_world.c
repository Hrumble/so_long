/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_render_world.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ngero <ngero@student.codam.nl>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:27:22 by ngero             #+#    #+#             */
/*   Updated: 2026/12/18 18:59:25 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "mlx.h"
#include "render.h"
#include "vector.h"
#include "world.h"

static int	_draw_cell_at(t_game *game, t_vec2 pos)
{
	t_cell		cell;
	t_tileimage	*tile;

	cell = get_cell_at(game->world, pos);
	if (cell < 0)
		return (0);
	tile = tileset_get_tile(game->tileset, cell);
	if (!tile)
		return (0);
	mlx_put_image_to_window(game->win->mlxptr,
			game->win->winptr,
			tile, pos.x * tile->width, pos.y * tile->height);
	return (1);
}

int	game_render_world(t_game *game)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (x < game->world->width)
		while (y < game->world->height)
			if (!_draw_cell_at(game, (t_vec2){x, y}))
				return (0);
	return (1);
}
