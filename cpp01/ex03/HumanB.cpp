/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 20:53:15 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 15:24:30 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB( std::string new_name )
{
    weapon = NULL;
    this->name = new_name;
}

void HumanB::setWeapon( Weapon &gun )
{
    this->weapon = &gun;
}

void HumanB::attack( void )
{
    std::cout << name;
    std::cout << " attacks with their ";
    std::cout << weapon->getType();
    std::cout << std::endl;
}
