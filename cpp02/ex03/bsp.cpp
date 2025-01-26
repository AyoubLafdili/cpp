/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 16:24:09 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 21:42:41 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

static Fixed calculateArea(const Point a, const Point b, const Point c)
{
	Fixed	i = a.getX() * (b.getY() - c.getY());
	Fixed	j = b.getX() * (a.getY() - c.getY());
	Fixed	z = c.getX() * (a.getY() - b.getY());
	Fixed	area = (i - j + z) / 2;
	area = (area < 0) ? area * (-1) : area;
	return (area);
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
	Fixed base_triangle_area (calculateArea(a, b, c));
	Fixed t1_area (calculateArea(point, a, c));
	Fixed t2_area (calculateArea(point, a, b));
	Fixed t3_area (calculateArea(point, c, b));
	Fixed total_area = t1_area + t2_area + t3_area;
	
	if (t1_area == 0 || t2_area == 0 || t3_area == 0)
		return (false);
	if (total_area == base_triangle_area)
		return (true);
	return (false);
}