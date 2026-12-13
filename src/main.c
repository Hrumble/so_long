/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:12:59 by user              #+#    #+#             */
/*   Updated: 2026/12/13 12:19:22 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "game.h"
#include <stdlib.h>

int	main(void)
{
	t_game	game;

	if (!game_init(&game))
		return (1);
	if (!game_start(&game))
		return (1);
	free(game.arena);
	return (0);
}
