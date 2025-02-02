/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/30 23:40:02 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/02 11:53:06 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

void showStatus(ClapTrap& instance)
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
	ClapTrap obj("QWERTY");

	showStatus(obj);
	obj.attack("AZERTY");
	showStatus(obj);
	obj.takeDamage(10);
	showStatus(obj);
	obj.attack("AZERTY_again");
	obj.takeDamage(5);
	obj.beRepaired(5);
}