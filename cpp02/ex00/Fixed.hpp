/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:30:09 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 21:38:11 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_H
# define FIXED_H

# include <iostream>

class Fixed
{
	private:
		int fixed_point;
		static const int fract_bits;
	public:
		Fixed();
		Fixed(const Fixed& cpy);
		Fixed &operator=(const Fixed& rhs);
		~Fixed();
		int getRawBits (void) const;
		void setRawBits (int const raw);  
};

#endif