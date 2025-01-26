/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 16:24:17 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 21:35:05 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(), y()
{}

Point::Point( const float n1, const float n2 ) : x(n1), y(n2)
{}

Point::Point( const Point& cpy ) : x(cpy.x), y(cpy.y) 
{}

Point& Point::operator=( const Point& rhs )
{
	if (&rhs == this)
		return (*this);
	return (*this);
}

Point::~Point()
{}

Fixed Point::getX() const
{
	return (this->x);
}

Fixed Point::getY() const
{
	return (this->y);
}