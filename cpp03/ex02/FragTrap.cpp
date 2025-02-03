/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 21:28:09 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/03 12:16:56 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
    std::cout << GR << "[Constructor] " << END;
	std::cout << "FragTrap's Default!\n";
	hit_point = 100;
	energy_point = 100;
	attack_damage = 30;
}

FragTrap::FragTrap(const std::string& name)
    : ClapTrap(name)
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "FragTrap's String!\n";
	hit_point = 100;
	energy_point = 100;
	attack_damage = 30;
}

FragTrap::FragTrap(const FragTrap& cpy) : ClapTrap(cpy)
{
    std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "FragTrap!" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& rhs)
{
    std::cout << GR << "[Copy Assignment Operator] " << END;
	std::cout << "FragTrap!" << std::endl;
	if (this == &rhs)
		return (*this);
	ClapTrap::operator=(rhs);
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << GR << "[Destructor] " << END;
	std::cout << "FragTrap!" << std::endl;
}

void FragTrap::highFivesGuys() const
{
	std::cout << GR << "[highFivesGuys] " << END;
    std::cout << "FragTrap: " << name;
	std::cout << " HIGH FIVE GUYS!" << std::endl;
}