/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:25:06 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:48:59 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "Dog's Default" << std::endl;
	type = "Dog";
}

Dog::Dog(const Dog& cpy) : Animal(cpy)
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "Dog" << std::endl;
	type = "Dog";
}

Dog& Dog::operator=(const Dog& rhs)
{
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	return (*this);
}

Dog::~Dog()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "Cat" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << GR << "[makeSound] " << END;
	std::cout << type << ": "<< "Howl!" << std::endl;
}