/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:36:27 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 19:05:52 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"


int const Fixed::fract_bits = 8;

Fixed::Fixed() : fixed_point(0)
{}

Fixed::Fixed(const int integral)
{
	this->fixed_point = integral << fract_bits;
}

Fixed::Fixed(const float floating)
{
	this->fixed_point = roundf(floating * (1 << fract_bits));
}


Fixed::Fixed( const Fixed& cpy )
{
	*this = cpy;
}

Fixed &Fixed::operator=(const Fixed& rhs)
{
	if (this == &rhs)
		return (*this);
	this->fixed_point = rhs.getRawBits();
	return (*this);
}

Fixed::~Fixed()
{}

float Fixed::toFloat( void ) const
{
    return (this->fixed_point / float(1 << fract_bits));
}

int Fixed::toInt( void ) const
{
	return (this->fixed_point >> fract_bits);
}

std::ostream& operator<<(std::ostream &out, const Fixed &obj)
{
	out << obj.toFloat();
	return (out);
}

bool Fixed::operator==(const Fixed& rhs) const
{
	return (this->fixed_point == rhs.getRawBits());
}

bool Fixed::operator>(const Fixed& rhs) const
{
	return (this->fixed_point > rhs.getRawBits());
}

bool Fixed::operator<(const Fixed& rhs) const
{
	return (this->fixed_point < rhs.getRawBits());
}

bool Fixed::operator>=(const Fixed& rhs) const
{
	return (!(*this < rhs));
}

bool Fixed::operator<=(const Fixed& rhs) const
{
	return (!(*this > rhs));
}

bool Fixed::operator!=(const Fixed& rhs) const
{
	return (!(*this == rhs));
}

Fixed Fixed::operator+(const Fixed& rhs) const
{
	Fixed result;

	result.setRawBits(this->fixed_point + rhs.getRawBits());
	return (result);
}

Fixed Fixed::operator-(const Fixed& rhs) const
{
	Fixed result;

	result.setRawBits(this->fixed_point - rhs.getRawBits());
	return (result);
}

Fixed Fixed::operator*(const Fixed& rhs) const
{
	long	mult;
	Fixed	result;
	
	mult = (this->fixed_point * rhs.fixed_point);
	result.setRawBits(mult >> fract_bits);
	
	return (result);
}

Fixed Fixed::operator/(const Fixed& rhs) const
{
	Fixed result;
	result.setRawBits(this->fixed_point * (1 << fract_bits) / rhs.getRawBits());
	return (result);
}

Fixed Fixed::operator++()
{
	++this->fixed_point;
	return (*this);
}

Fixed Fixed::operator++(int)
{
	Fixed result;

	result.setRawBits(this->fixed_point++);
	return (result);
}

Fixed Fixed::operator--()
{
	--this->fixed_point;
	return (*this);
}

Fixed Fixed::operator--(int)
{
	Fixed obj;

	obj.setRawBits(this->fixed_point--);
	return (*this);
}

Fixed& Fixed::min(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1 < fixed2)
		return (fixed1);
	return (fixed2);
}

const Fixed& Fixed::min(const Fixed &fixed1, const Fixed &fixed2)
{
	if (fixed1 < fixed2)
		return (fixed1);
	return (fixed2);
}

Fixed& Fixed::max(Fixed &fixed1, Fixed &fixed2)
{
	if (fixed1 > fixed2)
		return (fixed1);
	return (fixed2);
}

const Fixed& Fixed::max(const Fixed &fixed1, const Fixed &fixed2)
{
	if (fixed1 > fixed2)
		return (fixed1);
	return (fixed2);
}

int Fixed::getRawBits( void ) const
{
	return  (this->fixed_point);
}

void Fixed::setRawBits(int const raw)
{
	this->fixed_point = raw;
}