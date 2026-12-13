/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vec2_fop.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:28:21 by user              #+#    #+#             */
/*   Updated: 2026/12/13 11:45:00 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector.h"

t_vec2	vec2_addf(t_vec2 a, float b)
{
	return ((t_vec2){a.x + b, a.y + b});
}

t_vec2	vec2_subf(t_vec2 a, float b)
{
	return ((t_vec2){a.x - b, a.y - b});
}

t_vec2	vec2_mulf(t_vec2 a, float b)
{
	return ((t_vec2){a.x * b, a.y * b});
}
