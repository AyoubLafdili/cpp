/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 21:31:55 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/07 22:04:17 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal() 
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "WrongCat's Default" << std::endl;
	type = "WrongCat";
}

WrongCat::WrongCat(const WrongCat& cpy) : WrongAnimal(cpy)
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "WrongCat" << std::endl;
	type = "WrongCAT";
}

WrongCat& WrongCat::operator=(const WrongCat& rhs)
{
	if (this == &rhs)
		return (*this);
	this->type = rhs.getType();
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << GR << "[Destructor] " << END;;
    std::cout << "WrongCat" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << GR << "[makeSound] " << END;
	std::cout << type << ": " << "Meow!" << std::endl;
}