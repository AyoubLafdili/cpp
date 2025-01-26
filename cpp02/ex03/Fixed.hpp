/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:30:09 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 21:42:25 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
# define FIXED_H

# include <iostream>
# include <cmath>

class Fixed
{
	private:
		int fixed_point;
		static const int fract_bits;
	public:
		Fixed();
		Fixed(const int integral);
		Fixed(const float floating);
		Fixed(const Fixed& cpy);
		~Fixed();
		Fixed&	operator=(const Fixed& rhs);
		bool	operator>(const Fixed& rhs) const; 
		bool	operator<(const Fixed& rhs) const; 
		bool	operator<=(const Fixed& rhs) const;
		bool	operator>=(const Fixed& rhs) const;
		bool	operator==(const Fixed& rhs) const;
		bool	operator!=(const Fixed& rhs) const;
		Fixed	operator+(const Fixed& rhs) const;
		Fixed	operator-(const Fixed& rhs) const;
		Fixed	operator*(const Fixed& rhs) const;
		Fixed	operator/(const Fixed& rhs) const;
		Fixed	operator++();
		Fixed	operator++(int);
		Fixed	operator--();
		Fixed	operator--(int);
		static Fixed&	min(Fixed &fixed1, Fixed &fixed2);
		static Fixed&	max(Fixed &fixed1, Fixed &fixed2);
		const static Fixed&	max(const Fixed &fixed1, const Fixed &fixed2);
		const static Fixed&	min(const Fixed &fixed1, const Fixed &fixed2);
		float	toFloat( void ) const;
		int		toInt( void ) const;
		int		getRawBits (void) const;
		void	setRawBits (int const raw);
};

std::ostream& operator<<(std::ostream &out, const Fixed &obj);
#endif