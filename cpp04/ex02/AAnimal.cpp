/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:24:47 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 19:19:20 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"

AAnimal::AAnimal()
	:	type("AAnimal")
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "AAnimal's Default" << std::endl;
}

AAnimal::AAnimal(const AAnimal& cpy)
	:	type(cpy.getType())
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "AAnimal" << std::endl;
}

AAnimal& AAnimal::operator=(const AAnimal& rhs)
{
	std::cout << GR << "[Copy assignment operator] " << END;
	std::cout << "AAnimal" << std::endl;
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	return (*this);
}

AAnimal::~AAnimal()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "AAnimal" << std::endl;
}

std::string AAnimal::getType() const
{
	return (this->type);
}