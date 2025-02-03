/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/01 18:05:53 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/03 12:57:06 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
	:	ClapTrap(),
		ScavTrap(),
		FragTrap()
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "DiamondTrap's Default!\n";
	energy_point = 50;
}

DiamondTrap::DiamondTrap( const std::string& name )
	:	ClapTrap(name + "_clap_name"),
		ScavTrap(name),
		FragTrap(name)
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "DiamondTrap's String!\n";
	energy_point = 50;
	this->name = name;
}

DiamondTrap::DiamondTrap(const DiamondTrap& cpy)
	:	ClapTrap(cpy), 
		ScavTrap(cpy),
		FragTrap(cpy)
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "DiamondTrap!" << std::endl;
	this->name = cpy.getName();
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& rhs)
{
	std::cout << GR << "[Copy Assignment Operator] " << END;
	std::cout << "DiamondTrap!" << std::endl;
	if (this == &rhs)
		return (*this);
	ClapTrap::operator=(rhs);
	ScavTrap::operator=(rhs);
	FragTrap::operator=(rhs);
	this->name = rhs.getName();
	return (*this);
}

DiamondTrap::~DiamondTrap()
{
	std::cout << GR << "[Destructor] " << END;
	std::cout << "DiamondTrap!" << std::endl;
}

void DiamondTrap::attack( const std::string& target )
{
	ScavTrap::attack(target);
}

void DiamondTrap::whoAmI() const
{
	std::cout << GR << "[whoAmI] " << END;
	std::cout << "I am " << this->name;
	std::cout << ", My parent is " << ClapTrap::getName();
	std::cout << std::endl;
}

std::string DiamondTrap::getName() const
{
	return (this->name);
}