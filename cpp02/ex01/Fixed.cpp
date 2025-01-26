/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:36:27 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 19:05:11 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int const Fixed::fract_bits = 8;

Fixed::Fixed() : fixed_point(0)
{
    std::cout << "Default constructor called";
    std::cout << std::endl;
}

Fixed::Fixed(const int integral)
{
    std::cout << "Int constructor called";
    std::cout << std::endl;
    this->fixed_point = integral << fract_bits;
}

Fixed::Fixed(const float floating)
{
    std::cout << "Float constructor called";
    std::cout << std::endl;
    this->fixed_point = roundf(floating * (1 << fract_bits));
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
    return  (this->fixed_point);
}

void Fixed::setRawBits(int const raw)
{
    this->fixed_point = raw;
}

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