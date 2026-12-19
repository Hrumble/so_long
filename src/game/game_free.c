/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_free.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:33:00 by user              #+#    #+#             */
/*   Updated: 2026/12/18 22:18:37 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "render.h"
#include "mlx.h"
#include <stdlib.h>

void	game_free(t_game *game)
{
	if (!game)
		return ;
	if (game->win && game->win->mlxptr)
	{
		tileset_free(game->tileset, game->win);
		if (game->win->mlxptr && game->win->winptr)
			mlx_destroy_window(game->win->mlxptr, game->win->winptr);
		mlx_destroy_display(game->win->mlxptr);
		free(game->win->mlxptr);
	}
	free(game->arena.start);
}
