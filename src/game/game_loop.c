/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_loop.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:12:55 by user              #+#    #+#             */
/*   Updated: 2026/12/18 18:37:50 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "mlx.h"

int	game_loop_hook(t_game *game)
{
	mlx_clear_window(game->win->mlxptr, game->win->winptr);
	game_render(game);
	return (1);
}
