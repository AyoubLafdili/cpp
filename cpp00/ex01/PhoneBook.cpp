/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:16:20 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/06 10:05:46 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook ()
{
	field[0] = "first name";
	field[1] = "last name";
	field[2] = "nick name";
	field[3] = "darkest secret";
	field[4] = "phone number";
}

void PhoneBook::add()
{
	static int index;

	index = index % MAX_CONTACT;
	if (get_new_contact(buff[index]))
		return ;
	if (cnt_saved < MAX_CONTACT)
		cnt_saved++;
	index++;
}

void PhoneBook::display() const
{
	tbl_bardisp();
	for (int i = 0; i < cnt_saved; i++)
		disp_cont_rows(i);
	tbl_endsdisp();
}

void PhoneBook::search() const
{
	int index;

	index = 0;
	if (cnt_saved)
	{
		display();
		get_ui(index);
		if (index == 033)
			return ;
		non_empty(index);
	}
	else
		empty();
}

int PhoneBook::get_svc()
{
	return (cnt_saved);
}