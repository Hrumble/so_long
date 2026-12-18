/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   logger.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ngero <ngero@student.codam.nl>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 21:39:39 by ngero             #+#    #+#             */
/*   Updated: 2026/12/18 22:43:37 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft.h"
#include <unistd.h>

void	log_e(char *msg)
{
	ft_putstr("[ERROR] ");
	ft_putendl_fd(msg, STDERR_FILENO);
}

void	log_i(char *msg)
{
	ft_putstr("[INFO] ");
	ft_putendl_fd(msg, STDOUT_FILENO);
}
