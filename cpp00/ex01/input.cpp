/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 14:38:58 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/06 10:06:58 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

static void print_error(void)
{
	std::cout << READ;
	std::cout << "Invalid! ";
	std::cout << "Enter again ";
	std::cout << "Or press ";
	std::cout << YELLOW "\'ESC\' " END;
	std::cout << READ << "to get back: ";
	std::cout << END;
}

static bool is_onlyspace(std::string &data)
{
	int i;

	i = 0;
	while (data[i] && isspace(data[i]))
		i++;
	if (data[i] == '\0')
		return (true);
	return (false); 
}

static bool is_onlyprintable(std::string &data)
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

static bool is_onlydigit(std::string &data)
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

static bool check_field(std::string &data, std::string &field)
{
	if (data.empty() || is_onlyspace(data) || !is_onlyprintable(data))
		return (true);
	if (field == "phone number" && !is_onlydigit(data))
		return (true);
	return (false);
}

static bool read_usr_in(std::string &field, std::string &buf)
{
	std::cout << YELLOW <<"Enter " << field << ""END": ";
	readline(buf);
	while (check_field(buf, field))
	{
		print_error();
    	readline(buf);
		if (buf == "\033")
			return (true);
	}
	return (false);
}

static void set_field(std::string &data, Contact &new_con, int index)
{
	switch (index)
	{
		case 0:
			new_con.set_fname(data);
			break;
		case 1:
			new_con.set_lname(data);
			break;
		case 2:
			new_con.set_nname(data);
			break;
		case 3:
			new_con.set_dsecret(data);
			break;
		default:
			new_con.set_phnumber(data);
			break;
	}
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

void get_ui(int &index)
{
	std::string in;

	std::cout << YELLOW << "Enter the index of your contact: " << END;
    readline(in);
	check_index(in, index);
	while (index > PhoneBook::get_svc() - 1)
	{
		print_error();
        readline(in);
		check_index(in, index);
		if (index == 033)
			break ;
	}
}

bool PhoneBook::get_new_contact(Contact& new_con)
{
	std::string	data;

	for (int i = 0; i < FIELD_NBR; i++)
	{
		if (read_usr_in(field[i], data))
			return (true);
		set_field(data, new_con, i);
	}
	return (false);
}

