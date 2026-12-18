/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:35:08 by user              #+#    #+#             */
/*   Updated: 2026/12/18 01:37:32 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RENDER_H
# define RENDER_H
# include "libmem.h"
# include <stddef.h>

typedef struct s_tileimage
{
	void	*img_ptr;
	int		height;
	int		width;
} t_tileimage;

typedef struct	s_window
{
	void	*mlxptr;
	void	*winptr;
}	t_window;

typedef struct s_tileset
{
	t_tileimage	*tiles;
	int			size;
}	t_tileset ;

int			tileimage_load(t_tileimage *dest, t_window *win, char *path);
void	 	tileimage_free(t_window *win, t_tileimage *tile);

int			tileset_add_tile(t_tileset *set, t_tileimage tile, int id);
t_tileset	*tileset_new(t_arena *arena, int size);
t_tileimage	*tileset_get_tile(t_tileset *set, int id);
void		tileset_free(t_tileset *set, t_window *win);

#endif

