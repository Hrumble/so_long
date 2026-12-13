/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vector.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:22:10 by user              #+#    #+#             */
/*   Updated: 2026/12/13 11:48:33 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

// Vector 2
typedef struct s_vec2 {
	float	x;
	float	y;
}	t_vec2;

t_vec2	vec2_addd(t_vec2 a, float b);
t_vec2	vec2_subf(t_vec2 a, float b);
t_vec2	vec2_mulf(t_vec2 a, float b);
t_vec2	vec2_add(t_vec2 a, t_vec2 b);
t_vec2	vec2_sub(t_vec2 a, t_vec2 b);
t_vec2	vec2_mul(t_vec2 a, t_vec2 b);
t_vec2	vec2_from(float x, float y);
t_vec2	vec2_norm(t_vec2 a);
float	vec2_len(t_vec2 a);
int		vec2_lt(t_vec2 a, t_vec2 b);
int		vec2_gt(t_vec2 a, t_vec2 b);
int		vec2_eq(t_vec2 a, t_vec2 b);

#endif
