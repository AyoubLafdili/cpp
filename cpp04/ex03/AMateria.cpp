/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 18:02:17 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 19:11:19 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria()
{}

AMateria::AMateria(std::string const& type)
	: type(type)
{}

AMateria::AMateria(const AMateria& rhs)
	: type(rhs.getType()) 
{}

AMateria& AMateria::operator=(const AMateria& rhs)
{
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	return (*this);
}


AMateria::~AMateria()
{}


std::string const& AMateria::getType() const
{
	return (this->type);
}

void AMateria::use(ICharacter& target)
{
	std::cout << "AMateria " << target.getName();
	std::cout << " use nothing!" << std::endl;
}