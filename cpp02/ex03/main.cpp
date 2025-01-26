/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 14:29:06 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/26 21:08:35 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"

#define GREEN "\033[32m"
#define RED "\033[31m"
#define END "\033[0m"

int main( void ) 
{
	Point	a (0, 0);
	Point	b (4, 0);
	Point	c (2, 3);
	bool	result;

	result = bsp(a, b, c, Point(1, 1));
	if (result)
	{
		std::cout << "The point given is:";
		std::cout << GREEN << " 'INSIDE' " << END;
		std::cout <<  "of triangle ^ABC\n";
		return (0);
	}
	std::cout << "The point given is:"; 
	std::cout << RED << " 'NOT INSIDE' " << END;
	std::cout << "of triangle ^ABC\n";
	return (0);
}
