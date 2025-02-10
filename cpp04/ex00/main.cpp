/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:25:08 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/07 22:09:09 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Dog.hpp"
#include "Cat.hpp"
#include "Animal.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

void poly()
{
	std::cout << GR << "\n=====================";
	std::cout << " POLY TEST ";
	std::cout << "=====================\n\n" << END;
	const Animal* meta = new Animal();
	const Animal* dog_base = new Dog();
	const Animal* cat_base = new Cat();

	std::cout << "dog_base TYPE: " << dog_base->getType() << std::endl;
	std::cout << "cat_base TYPE: " << cat_base->getType() << std::endl;

	dog_base->makeSound();
	cat_base->makeSound();
	meta->makeSound();

	delete meta;
	delete dog_base;
	delete cat_base;
}
void nonPoly()
{
	std::cout << GR << "\n=====================";
	std::cout << " NON-POLY TEST ";
	std::cout << "=====================\n\n" << END;
	const WrongAnimal* meta = new WrongAnimal();
	const WrongAnimal* cat_base = new WrongCat();

	std::cout << "cat_base TYPE: " << cat_base->getType() << std::endl;

	meta->makeSound();
	cat_base->makeSound();

	delete meta;
	delete cat_base;
}

int main()
{
	poly();
	nonPoly();
	return (0);
}