/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tileimage.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 22:49:16 by user              #+#    #+#             */
/*   Updated: 2026/12/18 21:43:13 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include "mlx.h"
#include "render.h"

void	tileimage_free(t_window *win, t_tileimage *image)
{
	mlx_destroy_image(win->mlxptr, image->img_ptr);
	image->img_ptr = NULL;
}

int	tileimage_load(t_tileimage *dest, t_window *win, char *image_path)
{
	void		*img_ptr;

	img_ptr = mlx_xpm_file_to_image(win->mlxptr, image_path,
			&dest->width, &dest->height);
	dest->img_ptr = img_ptr;
	return (dest->img_ptr != NULL);
}

