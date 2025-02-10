/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:25:08 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 17:38:06 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Dog.hpp"
# include "Cat.hpp"
# include "AAnimal.hpp"

int main()
{
	const int		animal_size = 4;
	const AAnimal	*arr[animal_size];

	for (int i = 0; i < animal_size; i++)
	{
		if (i < animal_size / 2)
			arr[i] = new (std::nothrow) Dog();
		else
			arr[i] = new (std::nothrow) Cat();
	}

	for (int i = 0; i < animal_size; i++)
		if (arr[i])
			arr[i]->makeSound();

	for (int i = 0; i < animal_size; i++)
		delete arr[i];
	return (0);
}