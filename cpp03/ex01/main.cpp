/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 23:40:02 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/02 12:51:06 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

void showStatus(ScavTrap& instance)
{
	std::cout << GR << "[STATUS] " << END;
	std::cout << "Name:" << GR <<  instance.getName() << END << ";";
	std::cout << "Hit points:" << GR << instance.getHitPoint() << END << ";";
	std::cout << "Energy points:" << GR << instance.getEnergyPoint() << END << ";";
	std::cout << "Attack damage:" << GR << instance.getAttackDamage();
	std::cout << END << std::endl;
}

int main()
{
	ScavTrap obj("QWERTY");

	showStatus(obj);
	obj.attack("AZERTY");
	showStatus(obj);
	obj.takeDamage(120);
	showStatus(obj);
	obj.attack("AZERTY_again");
	obj.takeDamage(5);
	obj.beRepaired(5);
	obj.guardGate();
}