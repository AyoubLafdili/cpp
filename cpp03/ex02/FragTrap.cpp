/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 21:28:09 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/02 12:52:16 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
    std::cout << GR << "[Constructor] " << END;
	std::cout << "FragTrap's Default!\n";
}

FragTrap::FragTrap(const std::string& name)
    : ClapTrap(name)
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "FragTrap's String!\n";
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

void FragTrap::attack(const std::string& target)
{
	std::cout << GR << "[attack] " << END;
    if (getHitPoint() == 0 || getEnergyPoint() == 0)
	{
		std::cout << "FragTrap: Not enough energy";
		std::cout << " Or hit points to attack!\n";
		return ;
	}
	std::cout << "FragTrap " << getName();
	std::cout << " attacks " << target;
	std::cout << ", causing " << getAttackDamage();
	std::cout << " points of damage!\n";
	if (getAttackDamage() > getHitPoint())
		setHitPoint(0);
	else
		setHitPoint(getHitPoint() - getAttackDamage());
	setEnergyPoint(getEnergyPoint() - 1);
}

void FragTrap::highFivesGuys() const
{
	std::cout << GR << "[highFivesGuys] " << END;
    std::cout << "FragTrap: " << getName();
	std::cout << " HIGH FIVE GUYS!" << std::endl;
}