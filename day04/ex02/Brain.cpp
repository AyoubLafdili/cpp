/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 23:12:12 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/08 15:37:20 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "Brain's Default" << std::endl;
	for (int i = 0; i < 100; i++)
		this->ideas[i] = "brain_idea";
}


Brain::Brain(const Brain& cpy)
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "Brain" << std::endl;
	*this = cpy;
}

Brain& Brain::operator=(const Brain& rhs)
{
	std::cout << GR << "[Copy assignment operator] " << END;
	std::cout << "Brain" << std::endl;
	if (this == &rhs)
		return (*this);
	for (int i = 0; i < 100; i++)
		this->ideas[i] = rhs.ideas[i];
	return (*this);
}

Brain::~Brain()
{
	std::cout << GR << "[Destructor] " << END;
    std::cout << "Brain" << std::endl;
}
