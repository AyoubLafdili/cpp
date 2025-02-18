/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   GradeTooHighException.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 18:08:47 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/17 22:23:20 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GRADETOOHIGHTEXCEPTION_HPP
# define GRADETOOHIGHTEXCEPTION_HPP

# include <exception>
# include <string>

class   GradeTooHightException : public std::exception
{
	private:
    	std::string    mMsg;

	public:
		GradeTooHightException(const std::string& msg);
		~GradeTooHightException() throw();
	
	const char *what() const throw();
};

#endif