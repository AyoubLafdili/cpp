/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:13:24 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/05 23:16:17 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int PhoneBook::cnt_saved;

int main()
{
	PhoneBook ph_book;
	std::string user_input;

	display_menu();
	do
	{	
		std::cout << ""YELLOW"PhoneBook #:"END" ";
		readline(user_input);
		if (user_input == "ADD")
			ph_book.add();
		else if (user_input == "SEARCH")
			ph_book.search();
	} while (user_input != "EXIT");
	terminate();
	return (0);
}

