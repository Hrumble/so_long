/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vec2_bool.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:31:56 by user              #+#    #+#             */
/*   Updated: 2026/12/13 11:44:41 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector.h"

int	vec2_eq(t_vec2 a, t_vec2 b)
{
	return (a.x == b.x && a.y == b.y);
}

int	vec2_lt(t_vec2 a, t_vec2 b)
{
	return (a.x < b.x && a.y < b.y);
}

int	vec2_gt(t_vec2 a, t_vec2 b)
{
	return (a.x > b.x && a.y > b.y);
}
