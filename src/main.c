/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:12:59 by user              #+#    #+#             */
/*   Updated: 2026/12/17 10:35:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "mlx.h"
#include <stdlib.h>

// Always returns 1
static int	_cleanup(t_game *game)
{
	mlx_destroy_window(game->win->mlxptr, game->win->winptr);
	mlx_destroy_display(game->win->mlxptr);
	free(game->arena);
	return (1);
}

int	main(void)
{
	t_game	game;

	if (!game_init(&game))
		return (_cleanup(&game));
	if (!game_start(&game))
		return (_cleanup(&game));
	return (!_cleanup(&game));
}
