/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HarlFilter.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:26:52 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 18:29:57 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HarlFilter.hpp"

void HarlFilter::debug( void )
{
	std::cout << "[ DEBUG ]" << std::endl;
	std::cout << "I love having extra bacon for my 7XL-double-cheese-ketchup burger";
	std::cout << ". I really do!" << std::endl;
}

void HarlFilter::info( void )
{
	std::cout << "[ INFO ]" << std::endl;
	std::cout << "I cannot believe adding extra bacon costs more money.";
	std::cout << "You didn't putenough bacon in my burger!";
	std::cout <<  "If you did, I wouldn't be asking for more!";
	std::cout << std::endl;	
}

void HarlFilter::warning( void )
{
	std::cout << "[ WARNING ]" << std::endl;
	std::cout << "I think I deserve to have some extra bacon for free";
	std::cout << ". I've been coming for years whereas you started working here ";
	std::cout << "since last month." << std::endl;
}

void HarlFilter::error( void )
{
	std::cout << "[ ERROR ]" << std::endl;
	std::cout << "This is unacceptable! I want to speak to the manager now.";
	std::cout << std::endl;
}

void HarlFilter::other( void )
{
	std::cout << "[ Probably complaining about insignificant problems ]";
	std::cout << std::endl;
}

void	HarlFilter::checkLvlMatch( int loglvl )
{
	switch (loglvl)
	{
		case DEBUG:
			debug();
			info();
			warning();	
			error();
			break ;
		case INFO:
			info();
			warning();	
			error();
			break ;
		case WARNING:
			warning();	
			error();
			break ;
		case ERROR:
			error();
			break ;
		case OTHER:
			other();
	}
}

void HarlFilter::complain( const char *level )
{
	std::string table[5] = {
		"DEBUG",
		"INFO",
		"WARNING",
		"ERROR",
		level,
		};

	for (int i = 0; i < 5 ; i++)
	{
		if (level == table[i])
		{
			checkLvlMatch(i + 1);
			break ;
		}
	}
}
