/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:16:23 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/06 10:05:25 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iomanip>

# define MAX_CONTACT 8
# define MAX_COL 4
# define MAX_CHAR 10
# define FIELD_NBR 5

# define READ "\033[31m"
# define GREEN "\033[32m"
# define BLUE "\033[38;5;107m"
# define YELLOW "\033[38;5;152m"
# define END "\033[0m"


class PhoneBook
{
	private:
		static int	cnt_saved;
		Contact		buff[MAX_CONTACT];
		std::string field[FIELD_NBR];
		bool		get_new_contact(Contact &new_con);
		void 		non_empty(int i) const;
		void		disp_cont_rows(int i) const;
		void		display() const;
	public:
		PhoneBook();
		void		add();
		void		search() const;
		static int	get_svc();
};

void 		empty();
void		terminate();
void		tbl_bardisp();
void		display_menu();
void		tbl_endsdisp();
void		get_ui(int &index);
void		readline(std::string &buf);

#endif