/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:24:57 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 17:44:45 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
	:	cat_brain(new (std::nothrow) Brain())
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "Cat's Default" << std::endl;
	if (!cat_brain)
	{
		std::cout << "Allocation Failed!\n";
		exit(1);
	}
	type = "Cat";
}

Cat::Cat(const Cat& cpy)
	:	AAnimal(cpy),
		cat_brain(new (std::nothrow) Brain(*cpy.cat_brain))
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "Cat" << std::endl;
	if (!cat_brain)
	{
		std::cout << "Allocation Failed!\n";
		exit(1);
	}
}

Cat& Cat::operator=(const Cat& rhs)
{
	std::cout << GR << "[Copy assignment operator] " << END;
	std::cout << "Cat" << std::endl;
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	delete cat_brain;
	cat_brain = new (std::nothrow) Brain(*rhs.cat_brain);
	if (!cat_brain)
	{
		std::cout << "Allocation Failed!\n";
		exit(1);
	}
	return (*this);
}

Cat::~Cat()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "Cat" << std::endl;
	delete cat_brain;
}

void Cat::makeSound() const
{
	std::cout << GR << "[makeSound] " << END;
	std::cout << type << ": " << "Meow!" << std::endl;
}