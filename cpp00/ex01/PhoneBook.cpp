/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:16:20 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/13 18:46:20 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int PhoneBook::saved_contact;

PhoneBook::PhoneBook()
{
	field[0] = "first name";
	field[1] = "last name";
	field[2] = "nick name";
	field[3] = "phone number";
	field[4] = "darkest secret";
}

void PhoneBook::add()
{
	static int index;

	index = index % MAX_CONTACT;
	if (create_contact(buff[index]))
		return;
	if (saved_contact < MAX_CONTACT)
		saved_contact++;
	index++;
}

void PhoneBook::display() const
{
	tblBardisp();
	for (int i = 0; i < saved_contact; i++)
		disp_contact_in_row(i);
	tblEndsdisp();
}

void PhoneBook::search() const
{
	int index = 0;

	if (!saved_contact)
		return (empty());
	display();
	getUi(index);
	if (index == 033)
		return;
	non_empty(index);
}

int PhoneBook::get_svc()
{
	return (saved_contact);
}

bool PhoneBook::create_contact(Contact& new_contact)
{
	std::string	user_field;

	for (int i = 0; i < FIELD_NBR; i++)
	{
		if (readUsrField(field[i], user_field))
			return (true);
		setField(user_field, new_contact, i);
	}
	return (false);
}

void	PhoneBook::empty() const
{
	std::cout << READ;
	std::cout << "No contacts. Add one to proceed.";
	std::cout << END;
	std::cout << std::endl;
}

void	PhoneBook::non_empty(int i) const
{
	std:: cout << GREEN << "index\t\t: " << END;
	std::cout << i + 1 << std::endl;
	std::cout << GREEN << "first name\t: " << END;
	std::cout << buff[i].get_fname() << std::endl;
	std::cout << GREEN << "last name\t: " << END;
	std::cout << buff[i].get_lname() << std::endl;
	std::cout << GREEN << "nickname\t: " << END;
	std::cout << buff[i].get_nname() << std::endl;
	std::cout << GREEN << "phone number\t: " << END;
	std::cout << buff[i].get_phnumber() << std::endl;
	std::cout << GREEN << "darkest secret\t: " << END;
	std::cout << buff[i].get_dsecret() << std::endl;
}

void	PhoneBook::disp_contact_in_row(int i) const
{
	std::cout << GREEN << "|" << END;
	std::cout << std::setw(10);
	std::cout << i + 1;
	std::cout << std::right;
	std::cout << GREEN << "|" << END;
	std::cout << std::setw(10);
	std::cout << resize(buff[i].get_fname());
	std::cout << std::right;
	std::cout << GREEN << "|" << END;
	std::cout << std::setw(10);
	std::cout << resize(buff[i].get_lname());
	std::cout << std::right;
	std::cout << GREEN << "|" << END;
	std::cout << std::setw(10);
	std::cout << resize(buff[i].get_nname());
	std::cout << std::right;
	std::cout << GREEN << "|" << END;
	std::cout << std::endl;
}
