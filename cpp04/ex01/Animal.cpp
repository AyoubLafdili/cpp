/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:24:47 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/08 14:26:42 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
	:	type("Animal")
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "Animal's Default" << std::endl;
}

Animal::Animal(const Animal& cpy)
	:	type(cpy.getType())
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "Animal" << std::endl;
}

Animal& Animal::operator=(const Animal& rhs)
{
	std::cout << GR << "[Copy assignment operator] " << END;
	std::cout << "Animal" << std::endl;
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	return (*this);
}

Animal::~Animal()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "Animal" << std::endl;
}

void Animal::makeSound() const
{
	std::cout << GR << "[makeSound] " << END;
	std::cout << "Animal cannot make any sound!";
	std::cout << std::endl;
}

std::string Animal::getType() const
{
	return (this->type);
}