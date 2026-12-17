/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_setup.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:18:31 by user              #+#    #+#             */
/*   Updated: 2026/12/13 12:20:05 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "mlx.h"
#include "libmem.h"
#include "world.h"

static int	_hooks_init(t_window *window, t_game *game)
{
	if (!mlx_loop_hook(window->mlxptr, game_loop_hook, game))
		return (0);
	if (!mlx_key_hook(window->winptr, game_key_hook, game))
		return (0);
	if (!mlx_mouse_hook(window->winptr, game_mouse_hook, game))
		return (0);
	return (1);
}

static int	_window_init(t_window *window, t_game *game)
{
	if (!window)
		return (0);
	window->mlxptr = mlx_init();
	if (!window->mlxptr)
		return (0);
	window->winptr = mlx_new_window(window->mlxptr, 1280, 720, "Game");
	return (window->winptr != NULL && _hooks_init(window, game));
}

int	game_init(t_game *game)
{
	int	ok;

	game->arena = arena_new(4096);
	if (!game->arena)
		return (0);
	game->win = arena_alloc(game->arena, sizeof(t_window));
	game->world = world_parse(game->arena, DEFAULT_CONF_PATH);
	ok = _window_init(game->win, game);
	return (ok && game->world);
}

int	game_start(t_game *game)
{
	return (mlx_loop(game->win->mlxptr));
}
