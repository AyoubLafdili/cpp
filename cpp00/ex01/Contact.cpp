/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/01 18:16:10 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/05 22:56:34 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

void Contact::set_fname(const std::string &fn)
{
    fname = fn;
}

void Contact::set_lname(const std::string &ln)
{
    lname = ln;
}

void Contact::set_nname(const std::string &nn)
{
    nname = nn;
}

void Contact::set_phnumber(const std::string &ph_nbr)
{
    phnumber = ph_nbr;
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