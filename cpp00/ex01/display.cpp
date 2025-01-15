/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 14:32:48 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/15 16:06:21 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

std::string	resize(std::string edit)
{
	if (edit.size() >= 10)
	{
		edit.resize(9);
		edit.resize(10, '.');
	}
	return (edit);
}

void	tblEndsdisp()
{
	std::cout << GREEN;
	for (int i = 0, len = MAX_CHAR * MAX_COL + 5; i < len; i++)
		std::cout << "-";
	std::cout << END << std::endl;
}

void	terminate()
{
	std::cout << std::endl;
   	tblEndsdisp();
    std::cout << GREEN;
	std::cout << "|\t\tSESSION ENDED\t\t    |"<< std::endl;
	std::cout << "|\t\t  TAKE CARE!\t\t    |";
	std::cout << END << std::endl;
   	tblEndsdisp();
    exit (0);
}

void	tblBardisp()
{
   	tblEndsdisp();
    std::cout << GREEN << "|";
	std::cout << std::setw(10);
	std::cout << "index";
	std::cout << std::right << "|";
	std::cout << std::setw(10);
	std::cout << "first name";
	std::cout << std::right << "|";
	std::cout << std::setw(10); 
	std::cout << "last name"; 
	std::cout << std::right << "|";
	std::cout << std::setw(10);
	std::cout << "nickname";
	std::cout << std::right << "|";
	std::cout << END << std::endl;
	tblEndsdisp();
}

void	displayMenu()
{
	std::cout << GREEN;
	std::cout << "=============================================" << std::endl;
	std::cout << "\t\tPHONEBOOK MENU\t\t" << std::endl;
	std::cout << "=============================================" << std::endl;
	std::cout << "1. ADD\t\t- Add new contact" << std::endl;
	std::cout << "2. SEARCH\t- Display and Search contact" << std::endl;
	std::cout << "2. EXIT/CTR + D\t- Exit the progam" << std::endl;
	std::cout << "=============================================\n" << std::endl;
	std::cout << END;
}