/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   GradeTooHighException.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 21:33:30 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/17 22:22:56 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "GradeTooHighException.hpp"

GradeTooHightException::GradeTooHightException(const std::string& msg)
	: mMsg(msg)
{}

GradeTooHightException::~GradeTooHightException() throw()
{}

const char* GradeTooHightException::what() const throw()
{
	return (mMsg.c_str());
}
