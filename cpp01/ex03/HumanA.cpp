/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 18:50:05 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 15:24:26 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA( std::string new_name, Weapon &gun )
        : weapon(gun)
{
    this->name = new_name;
}

void HumanA::attack( void )
{
    std::cout << name;
    std::cout << " attacks with their ";
    std::cout << weapon.getType();
    std::cout << std::endl;
}