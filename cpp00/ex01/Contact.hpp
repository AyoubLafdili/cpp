/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:16:14 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/05 23:14:19 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP
# include <iostream>

class Contact
{
	private:
		std::string	fname;
		std::string	lname;
		std::string	nname;
		std::string	dsecret;
		std::string	phnumber;
	public:
		void		set_fname(const std::string &fn);
		void		set_lname(const std::string &ln);
		void		set_nname(const std::string &nn);
		void		set_phnumber(const std::string &ph_nbr);
		void		set_dsecret(const std::string &dark_scrt);
		std::string	get_fname(void) const;
		std::string	get_lname(void) const;
		std::string	get_nname(void) const;
		std::string	get_phnumber(void) const;
		std::string	get_dsecret(void) const;
};

#endif