/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 19:02:28 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 20:03:30 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Brain.hpp"
# include "AAnimal.hpp"

class Dog : public AAnimal
{
	private:
		Brain *dog_brain;

	public:
		Dog();
		Dog(const Dog& cpy);
		Dog& operator=(const Dog& rhs);
		~Dog();

		void makeSound() const;
};

#endif