/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:12:59 by user              #+#    #+#             */
/*   Updated: 2026/12/18 22:18:56 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"

// Always returns 1
static int	_cleanup(t_game *game)
{
	game_free(game);
	return (1);
}

int	main(void)
{
	t_game	game;

	game = (t_game){0};
	if (!game_init(&game))
		return (_cleanup(&game));
	if (!game_start(&game))
		return (_cleanup(&game));
	return (!_cleanup(&game));
}
