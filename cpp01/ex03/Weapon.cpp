/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 18:41:36 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 21:56:54 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string new_type)
{
	this->type = new_type;	
}

const std::string& Weapon::getType( void )
{
	return (type);
}

void    Weapon::setType(std::string new_type)
{
	this->type = new_type;
}