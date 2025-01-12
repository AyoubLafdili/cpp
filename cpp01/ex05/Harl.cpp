/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:26:52 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/12 21:13:15 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void Harl::debug( void )
{
	std::cout << "DEBUG:" << std::endl;
	std::cout << "I love having extra bacon for my 7XL-double-cheese-ketchup burger";
	std::cout << ". I really do!" << std::endl;
}

void Harl::info( void )
{
	std::cout << "INFO:" << std::endl;
	std::cout << "I cannot believe adding extra bacon costs more money.";
	std::cout << "You didn't putenough bacon in my burger!";
	std::cout <<  "If you did, I wouldn't be asking for more!";
	std::cout << std::endl;	
}

void Harl::warning( void )
{
	std::cout << "WARNING:" << std::endl;
	std::cout << "I think I deserve to have some extra bacon for free";
	std::cout << ". I've been coming for years whereas you started working here ";
	std::cout << "since last month." << std::endl;
}

void Harl::error( void )
{
	std::cout << "ERROR:" << std::endl;
	std::cout << "This is unacceptable! I want to speak to the manager now.";
	std::cout << std::endl;
}


void Harl::complain( std::string level )
{
	t_lvl table[4] = {
		{"DEBUG", &Harl::debug},
		{"INFO", &Harl::info},
		{"WARNING", &Harl::warning},
		{"ERROR", &Harl::error},
		};

	for (int i = 0; i < 4; i++)
	{
		if (level == table[i].name)
		{
			(this->*table[i].level)();
			break ;
		}
	}
}