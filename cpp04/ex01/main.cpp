/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:25:08 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/08 15:51:45 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Dog.hpp"
# include "Cat.hpp"
# include "Animal.hpp"

void f()
{
	system("leaks Brain");
}

int main()
{
	atexit(f);
	const int animal_size = 4;
	const Animal *arr[animal_size];

	for (int i = 0; i < animal_size; i++)
	{
		if (i < animal_size / 2)
			arr[i] = new Dog();
		else
			arr[i] = new Cat();
	}

	for (int i = 0; i < animal_size; i++)
		arr[i]->makeSound();

	for (int i = 0; i < animal_size; i++)
		delete arr[i];
}