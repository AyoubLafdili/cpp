/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:25:06 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:41:36 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
	:	dog_brain(new Brain())
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "Dog's Default" << std::endl;
	type = "Dog";
}

Dog::Dog(const Dog& cpy)
	: 	AAnimal(cpy),
		dog_brain(new Brain(*cpy.dog_brain))
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "Dog" << std::endl;
	type = "Dog";
}

Dog& Dog::operator=(const Dog& rhs)
{
	std::cout << GR << "[Copy assignment operator] " << END;
	std::cout << "Dog" << std::endl;
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	delete dog_brain;
	dog_brain = new Brain(*rhs.dog_brain);
	return (*this);
}

Dog::~Dog()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "Dog" << std::endl;
	delete dog_brain;
}

void Dog::makeSound() const
{
	std::cout << GR << "[makeSound] " << END;
	std::cout << type << ": "<< "Howl!" << std::endl;
}
