/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:16:10 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/13 15:32:32 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

void Contact::set_fname(const std::string &f_name)
{
    fname = f_name;
}

void Contact::set_lname(const std::string &l_name)
{
    lname = l_name;
}

void Contact::set_nname(const std::string &n_name)
{
    nname = n_name;
}

void Contact::set_phnumber(const std::string &phone_number)
{
    phnumber = phone_number;
}

void Contact::set_dsecret(const std::string &dark_scrt)
{
    dsecret = dark_scrt;
}

std::string Contact::get_fname(void) const
{
    return (fname);
}

std::string Contact::get_lname(void) const
{
    return (lname);
}

std::string Contact::get_nname(void) const
{
    return (nname);
}

std::string Contact::get_phnumber(void) const
{
    return (phnumber);
}

std::string Contact::get_dsecret(void) const
{
    return (dsecret);
}