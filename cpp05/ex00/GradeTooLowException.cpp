/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   GradeTooLowException.cpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 21:45:06 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/17 22:22:32 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "GradeTooLowException.hpp"


GradeTooLowException::GradeTooLowException(const std::string& msg)
	: mMsg(msg)
{}

GradeTooLowException::~GradeTooLowException() throw()
{}

const char* GradeTooLowException::what() const throw()
{
	return (mMsg.c_str());
}