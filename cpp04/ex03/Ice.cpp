/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 18:34:32 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 19:13:23 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice()
{
	type = "ice";
}

Ice::Ice(const std::string& type)
	: AMateria(type)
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
	AMateria *cloned = new (std::nothrow) Ice();
	if (!cloned)
	{
		std::cout << "Allocation Failed!\n";
		exit(1);
	}
	return (cloned);
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at ";
	std::cout << target.getName() << " *";
	std::cout << std::endl;
}
