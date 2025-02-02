/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 22:42:55 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/02 12:42:34 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
	:   hit_point(100),
		energy_point(50),
		attack_damage(30) 
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "ClapTrap's Default!\n";
}

ClapTrap::ClapTrap(const std::string& name)
	:   hit_point(100),
		energy_point(50),
		attack_damage(30)
{
	std::cout << GR << "[Constructor] " << END;
	std::cout << "ClapTrap's String!\n";
	this->name = name;
}

ClapTrap::ClapTrap( const ClapTrap& cpy )
{
	std::cout << GR << "[Copy Constructor] " << END;
	std::cout << "ClapTrap!" << std::endl;
	*this = cpy;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& rhs )
{
	std::cout << GR << "[Copy Assignment Operator] " << END;
	std::cout << "ClapTrap!" << std::endl;
	if (this == &rhs)
		return (*this);
	this->name = rhs.name;
	this->hit_point = rhs.hit_point;
	this->energy_point = rhs.energy_point;
	this->attack_damage = rhs.attack_damage;
	return (*this);	
}

ClapTrap::~ClapTrap()
{
	std::cout << GR << "[Destructor] " << END;
	std::cout << "ClapTrap!" << std::endl;
}

void ClapTrap::attack( const std::string &target )
{
	std::cout << GR << "[attack] " << END;
	if (hit_point == 0 || energy_point == 0)
	{
		std::cout << "ClapTrap: Not enough energy";
		std::cout << " Or hit points to attack!\n";
		return ;
	}
	std::cout << "ClapTrap " << name;
	std::cout << " attacks " << target;
	std::cout << ", causing " << attack_damage;
	std::cout << " points of damage!\n";
	if (attack_damage > hit_point) 
		hit_point = 0;
	else
		hit_point -= attack_damage;
	energy_point--;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	std::cout << GR << "[beRepaired] " << END;
	if (this->hit_point == 0 || energy_point == 0)
	{
		std::cout << "ClapTrap: Not enough energy";
		std::cout << " Or hit points to be repaired!\n";
		return ;
	}
	std::cout << "ClapTrap " << name;
	std::cout << " be repaired with " << amount;
	std::cout << " hit points\n";
	this->hit_point += amount;
	this->energy_point--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	std::cout << GR << "[takeDamage] " << END;
	if (this->hit_point == 0 || energy_point == 0)
	{
		std::cout << "ClapTrap: Not enough energy";
		std::cout << " Or hit points to take damage!\n";
		return ;
	}
	std::cout << "ClapTrap " << name;
	std::cout << " take damage";
	std::cout << ", causing " << amount;
	std::cout << " hit points loss!\n";
	if (amount > hit_point)
		hit_point = 0;
	else
		hit_point -= amount;
}

void ClapTrap::setHitPoint(unsigned hitPt)
{
	this->hit_point = hitPt;
}

void ClapTrap::setEnergyPoint(unsigned engPt)
{
	this->energy_point = engPt;
}

void ClapTrap::setAttackDamage(unsigned atkDmg)
{
	this->attack_damage = atkDmg;
}

void ClapTrap::setName(const std::string& name)
{
	this->name = name;
}

int ClapTrap::getHitPoint() const
{
	return (this->hit_point);
}

int ClapTrap::getEnergyPoint() const
{
	return (this->energy_point);
}

int ClapTrap::getAttackDamage() const
{
	return (this->attack_damage);
}

std::string ClapTrap::getName() const
{
	return (this->name);
}
