/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 14:32:48 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/06 09:53:58 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

static std::string	resize(std::string edit)
{
	if (edit.size() >= 10)
	{
		edit.resize(9);
		edit.resize(10, '.');
	}
	return (edit);
}

void	tbl_endsdisp()
{
	int i;

	i = 0;
	std::cout << BLUE;
	for (int i = 0, len = MAX_CHAR * MAX_COL + 5; i < len; i++)
		std::cout << "-";
	std::cout << END << std::endl;
}

void	terminate()
{
	std::cout << std::endl;
   	tbl_endsdisp();
    std::cout << BLUE;
	std::cout << "|\t\tSESSION ENDED\t\t    |"<< std::endl;
	std::cout << "|\t\t  TAKE CARE!\t\t    |"END"";
	std::cout << std::endl;
   	tbl_endsdisp();
    exit (0);
}

void	tbl_bardisp()
{
   	tbl_endsdisp();
    std::cout << BLUE << "|";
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
	tbl_endsdisp();
}

void	PhoneBook::disp_cont_rows(int i) const
{
	std::cout << BLUE << "|" << END;
	std::cout << std::setw(10);
	std::cout << i + 1;
	std::cout << std::right;
	std::cout << BLUE << "|" << END;
	std::cout << std::setw(10);
	std::cout << resize(buff[i].get_fname());
	std::cout << std::right;
	std::cout << BLUE << "|" << END;
	std::cout << std::setw(10);
	std::cout << resize(buff[i].get_lname());
	std::cout << std::right;
	std::cout << BLUE << "|" << END;
	std::cout << std::setw(10);
	std::cout << resize(buff[i].get_nname());
	std::cout << std::right;
	std::cout << BLUE << "|" << END;
	std::cout << std::endl;
}


void	PhoneBook::non_empty(int i) const
{
	std:: cout << ""BLUE"index:"END" ";
	std::cout << i + 1<< std::endl;
	std::cout << ""BLUE"first name:"END" ";
	std::cout << buff[i].get_fname() << std::endl;
	std::cout << ""BLUE"last name:"END" ";
	std::cout << buff[i].get_lname() << std::endl;
	std::cout << ""BLUE"nickname:"END" ";
	std::cout << buff[i].get_nname() << std::endl;
	std::cout << ""BLUE"phone number:"END" ";
	std::cout << buff[i].get_phnumber();
	std::cout << std::endl;
}


void	empty()
{
	std::cout << ""READ"No contacts. Add one to proceed."END"";
	std::cout << std::endl;
}

void	display_menu()
{
	std::cout << BLUE;
	std::cout << "=============================================" << std::endl;
	std::cout << "\t\tPHONEBOOK MENU\t\t" << std::endl;
	std::cout << "=============================================" << std::endl;
	std::cout << "1. ADD\t\t- Add new contact" << std::endl;
	std::cout << "2. SEARCH\t- Display and Search contact" << std::endl;
	std::cout << "2. EXIT/CTR + D\t- Exit the progam" << std::endl;
	std::cout << "=============================================\n" << std::endl;
	std::cout << END;
}