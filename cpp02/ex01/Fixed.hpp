/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:30:09 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/23 12:12:10 by alafdili         ###   ########.fr       */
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
        Fixed &operator=(const Fixed& rhs);
        ~Fixed();
        float toFloat( void ) const;
        int toInt( void ) const;
        int getRawBits (void) const;
        void setRawBits (int const raw);
};
std::ostream& operator<<(std::ostream &out, const Fixed &obj);
#endif