/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tileset_free.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 00:10:34 by user              #+#    #+#             */
/*   Updated: 2026/12/18 01:37:19 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "render.h"

void	tileset_free(t_tileset *set, t_window *win)
{
	int	i;

	if (!set)
		return ;
	i = 0;
	while (i < set->size)
		tileimage_free(win, tileset_get_tile(set, i++));
}
