/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 18:50:05 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/18 11:51:18 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA( std::string new_name, Weapon &gun )
        : weapon(gun)
{
    this->name = new_name;
}

void HumanA::attack( void ) const
{
    std::cout << name;
    std::cout << " attacks with their ";
    std::cout << weapon.getType();
    std::cout << std::endl;
}