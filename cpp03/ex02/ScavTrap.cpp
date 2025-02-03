/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 18:01:38 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/03 12:18:41 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "ScavTrap's Default!\n";
	hit_point = 100;
	energy_point = 50;
	attack_damage = 20;
}

ScavTrap::ScavTrap(const std::string& name)
	: ClapTrap(name)
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "ScavTrap's String!\n";
	hit_point = 100;
	energy_point = 50;
	attack_damage = 20;
}

ScavTrap::ScavTrap(const ScavTrap& cpy) : ClapTrap(cpy)
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "ScavTrap!" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& rhs)
{
	std::cout << GR << "[Copy Assignment Operator] " << END;
	std::cout << "ScavTrap" << std::endl;
	if (this == &rhs)
		return (*this);
	ClapTrap::operator=(rhs);
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << GR << "[Destructor] " << END;
	std::cout << "ScavTrap!" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	std::cout << GR << "[attack] " << END;
	if (hit_point == 0 || energy_point == 0)
	{
		std::cout << "ScavTrap: Not enough energy";
		std::cout << " Or hit points to attack!\n";
		return ;
	}
	std::cout << "ScavTrap " << name;
	std::cout << " attacks " << target;
	std::cout << ", causing " << attack_damage;
	std::cout << " points of damage!\n";
	if (attack_damage > hit_point)
		hit_point = 0;
	else
		hit_point -= attack_damage;
	energy_point--;
}

void ScavTrap::guardGate() const
{
	std::cout << GR << "[guardGate] " << END;
	std::cout << "ScavTrap: " << name;
	std::cout << " Gate keeper mode activated!";
	std::cout << std::endl;
}