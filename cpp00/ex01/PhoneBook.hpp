/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:16:23 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/13 16:18:36 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iomanip>

# define MAX_CONTACT 3
# define MAX_COL 4
# define MAX_CHAR 10
# define FIELD_NBR 5

# define READ "\033[31m"
# define GREEN "\033[38;5;107m"
# define BLUE "\033[38;5;152m"
# define END "\033[0m"

class PhoneBook
{
	private:
		static int	saved_contact;
		std::string field[FIELD_NBR];
		Contact		buff[MAX_CONTACT];
		void 		empty() const;
		void		display() const;
		void 		non_empty(int i) const;
		void		disp_contact_in_row(int i) const;
		bool		create_contact(Contact &new_con);
	public:
		PhoneBook();
		void		add();
		static int	get_svc();
		void		search() const;
};

void		terminate();
void		tblBardisp();
void		displayMenu();
void		tblEndsdisp();
void		getUi(int &index);
std::string	resize(std::string edit);
void		readline(std::string &buf);
bool		readUsrField(std::string &field, std::string &buf);
void 		setField(std::string &data, Contact &new_con, int index);
#endif