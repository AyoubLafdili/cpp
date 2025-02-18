/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   GradeTooLowException.hpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 18:08:49 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/17 22:23:29 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GRADETOOLOWEXCEPTION_HPP
# define GRADETOOLOWEXCEPTION_HPP

# include <exception>
# include <string>

class   GradeTooLowException : public std::exception
{
	private:
		std::string mMsg;
	public:
		GradeTooLowException(const std::string& msg);
		~GradeTooLowException() throw();
	
	const char * what() const throw();
		
};

#endif