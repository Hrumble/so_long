/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:12:59 by user              #+#    #+#             */
/*   Updated: 2026/12/09 22:13:44 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mlx.h"

int	main(void)
{
	void	*mlxptr;

	mlxptr = mlx_init();
	mlx_new_window(mlxptr, 1280, 720, "Hello World");
	mlx_loop(mlxptr);
	return (0);
}
