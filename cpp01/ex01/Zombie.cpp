/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 22:22:52 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 21:47:41 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void Zombie::announce( void )
{
	std::cout << name << ": BraiiiiiiinnnzzzZ...";
	std::cout << std::endl;
}

Zombie::Zombie( void ){}

Zombie::Zombie( std::string &name )
{
	this->name = name;
}

Zombie::~Zombie ( void )
{
	std::cout << "Zombie: " << name;
	std::cout << " " << "Died!";
	std::cout << std::endl;
}
