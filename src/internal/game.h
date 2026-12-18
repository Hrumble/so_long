/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:17:07 by user              #+#    #+#             */
/*   Updated: 2026/12/18 18:34:48 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GAME_H
# define GAME_H
# include "libmem.h"
# include "world.h"
# include "render.h"
# define TILE_NUMBERS 2
# define KEY_LEFT 65361 
# define KEY_RIGHT 65363 
# define KEY_UP 65362 
# define KEY_DOWN 65364 
# define KEY_SPACE ' ' 

typedef struct	s_game {
	t_arena		*arena;
	t_window	*win;
	t_world		*world;
	t_tileset	*tileset;
} t_game;

// Event handling
int		game_loop_hook(t_game *game);
int		game_key_hook(int keycode, t_game *game);
int		game_mouse_hook(int button, int x, int y, t_game *game);
void	game_free(t_game *game);

// Rendering
int		game_render_world(t_game *game);
int		game_render(t_game *game);

int		game_init(t_game *game);
int		game_start(t_game *game);
int		game_load_tileset(t_game *game);

#endif
