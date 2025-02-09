/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 18:34:32 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 20:21:56 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice()
{
	type = "ice";
}

Ice::Ice(const std::string& type)
	: AMateria(type) //!check if it is correct!
{}

Ice::Ice(const Ice& cpy)
	: AMateria(cpy)
{}

Ice& Ice::operator=(const Ice& rhs)
{
	if (this == &rhs)
		return (*this);
	type = rhs.getType();
	return (*this);
}

Ice::~Ice()
{}

AMateria* Ice::clone() const
{
	return (new Ice());
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at ";
	std::cout << target.getName() << " *";
	std::cout << std::endl;
}
