/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 21:22:33 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/07 22:03:19 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
	:	type("WrongAnimal")
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "WrongAnimal's Default" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& cpy)
	:	type(cpy.getType())
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "WrongAnimal" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& rhs)
{
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "WrongAnimal" << std::endl;
}

void WrongAnimal::makeSound() const
{
	std::cout << GR << "[makeSound] " << END;
	std::cout << "WrongAnimal cannot make any sound!";
	std::cout << std::endl;
}

std::string WrongAnimal::getType() const
{
	return (this->type);
}