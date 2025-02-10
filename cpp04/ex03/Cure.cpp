/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 18:59:22 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 19:13:12 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

Cure::Cure()
{
	type = "cure";
}

Cure::Cure(const std::string& type)
	: AMateria(type)
{}

Cure::Cure(const Cure& cpy)
	: AMateria(cpy)
{}

Cure& Cure::operator=(const Cure& rhs)
{
	if (this == &rhs)
		return (*this);
	type = rhs.getType();
	return (*this);
}

Cure::~Cure()
{}

AMateria* Cure::clone() const
{
	AMateria *cloned = new (std::nothrow) Cure();
	if (!cloned)
	{
		std::cout << "Allocation Failed!\n";
		exit(1);
	}
	return (cloned);
}

void Cure::use(ICharacter& target)
{
	std::cout << "* heals " << target.getName();
	std::cout << "'s wounds *" << std::endl;
}