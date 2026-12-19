/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_setup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:18:31 by user              #+#    #+#             */
/*   Updated: 2026/12/18 20:15:42 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "mlx.h"
#include "libmem.h"
#include "world.h"

static int	_hooks_init(t_game *game)
{
	if (!mlx_loop_hook(game->win->mlxptr, game_loop_hook, game))
		return (0);
	if (!mlx_key_hook(game->win->winptr, (void *)game_key_hook, game))
		return (0);
	if (!mlx_mouse_hook(game->win->winptr, (void *)game_mouse_hook, game))
		return (0);
	return (1);
}

static int	_window_init(t_game *game)
{
	game->win = arena_alloc(&game->arena, sizeof(t_window));
	if (!game->win)
		return (0);
	game->win->mlxptr = mlx_init();
	game->win->winptr = NULL;
	if (!game->win->mlxptr)
		return (0);
	game->win->winptr = mlx_new_window(game->win->mlxptr, 1280, 720, "Game");
	return (game->win->winptr != NULL && _hooks_init(game));
}

int	game_init(t_game *game)
{
	if (!arena_new(&game->arena, 4096))
		return (0);
	game->world = world_parse(&game->arena, DEFAULT_CONF_PATH);
	if (game->world == NULL)
		return (0);
	if (!_window_init(game))
		return (0);
	if (!game_load_tileset(game))
		return (0);
	return (1);
}

int	game_start(t_game *game)
{
	return (mlx_loop(game->win->mlxptr));
}
