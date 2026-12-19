/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_key_hook.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:19:57 by user              #+#    #+#             */
/*   Updated: 2026/12/18 01:44:52 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include "mlx.h"

int	game_key_hook(int keycode, t_game *game)
{
	if (keycode == 'q')
		mlx_loop_end(game->win->mlxptr);
	return (1);
}
