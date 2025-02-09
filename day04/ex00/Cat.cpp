/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:24:57 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:51:43 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "Cat's Default" << std::endl;
	type = "Cat";
}

Cat::Cat(const Cat& cpy) : Animal(cpy)
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "Cat" << std::endl;
	type = cpy.getType();
}

Cat& Cat::operator=(const Cat& rhs)
{
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	return (*this);
}

Cat::~Cat()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "Cat" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << GR << "[makeSound] " << END;
	std::cout << type << ": " << "Meow!" << std::endl;
}