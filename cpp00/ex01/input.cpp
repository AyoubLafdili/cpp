/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 14:38:58 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/13 18:52:33 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

static void printError()
{
	std::cout << READ;
	std::cout << "Invalid! ";
	std::cout << "Enter again ";
	std::cout << "Or press ";
	std::cout << BLUE "\'ESC + Enter\' " END;
	std::cout << READ << "to get back: ";
	std::cout << END;
}

static bool isOnlySpace(std::string &data)
{
	int i;

	i = 0;
	while (data[i] && isspace(data[i]))
		i++;
	if (data[i] == '\0')
		return (true);
	return (false); 
}

static bool isOnlyPrintable(std::string &data)
{
	int i;

	i = 0;
	while (data[i])
	{
		if (!isprint(data[i]))
			return (false);
		i++;
	}
	return (true);
}

static bool isOnlyDigit(std::string &data)
{
	int i;

	i = 0;
	while (data[i])
	{
		if (!isdigit(data[i]))
			return (false);
		i++;
	}
	return (true);
}

static bool checkField(std::string &data, std::string &field)
{
	if (data.empty() || isOnlySpace(data) || !isOnlyPrintable(data))
		return (true);
	if (field == "phone number" && !isOnlyDigit(data))
		return (true);
	return (false);
}

static void check_index(std::string &str, int &index)
{
	if (str.size() > 1 || !isdigit(str[0]))
    {
		if (str == "\033")
			return (index = 033, (void)0);
        index = MAX_CONTACT;
		return ;
    }
	index = atoi(str.c_str());
	(index == 0) ? index += MAX_CONTACT : index--;
}

void readline(std::string &buf)
{
    if (getline(std::cin, buf).eof())
		terminate();
}

bool readUsrField(std::string &field, std::string &buf)
{
	std::cout << BLUE << "Enter " << field << END << ": ";
	readline(buf);
	while (checkField(buf, field))
	{
		printError();
    	readline(buf);
		if (buf == "\033")
			return (true);
	}
	return (false);
}

void setField(std::string &field, Contact &new_con, int index)
{
	switch (index)
	{
		case 0:
			new_con.set_fname(field);
			break;
		case 1:
			new_con.set_lname(field);
			break;
		case 2:
			new_con.set_nname(field);
			break;
		case 3:
			new_con.set_phnumber(field);
			break;
		case 4:
			new_con.set_dsecret(field);
			break;
	}
}

void getUi(int &index)
{
	std::string in;

	std::cout << BLUE << "Select your contact index: " << END;
    readline(in);
	check_index(in, index);
	while (index > PhoneBook::get_svc() - 1)
	{
		printError();
        readline(in);
		check_index(in, index);
		if (index == 033)
			break ;
	}
}
