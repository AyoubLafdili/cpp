/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:36:27 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 21:38:21 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int const Fixed::fract_bits = 8;

Fixed::Fixed() : fixed_point(0)
{
	std::cout << "Default constructor called";
	std::cout << std::endl;
}

Fixed::Fixed( const Fixed& cpy )
{
	std::cout << "Copy constructor called";
	std::cout << std::endl;
	*this = cpy;
}

Fixed &Fixed::operator=(const Fixed& rhs)
{
	if (this == &rhs)
		return (*this);
	std::cout << "Copy assignment operator called";
	std::cout << std::endl;
	this->fixed_point = rhs.getRawBits();
	return (*this);
}

Fixed::~Fixed()
{
	std::cout << "Destructor called";
	std::cout << std::endl;
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called";
	std::cout << std::endl;
	return  (fixed_point);
}

void Fixed::setRawBits(int const raw)
{
	this->fixed_point = raw;
}
