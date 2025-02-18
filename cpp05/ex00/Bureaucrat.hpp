/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 17:54:22 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/17 22:27:00 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <string>
# include "GradeTooLowException.hpp"
# include "GradeTooHighException.hpp"

class Bureaucrat
{
	private:
		const std::string	mName;
		int					mGrade;
	public:
		Bureaucrat();
		Bureaucrat(const std::string& name, int grade);
		Bureaucrat(const Bureaucrat& cpy);
		Bureaucrat& operator=(const Bureaucrat& rhs);
		~Bureaucrat();	

	void		gradeIncrement();
	void		gradeDecrement();
	std::string	getName() const;
	unsigned	getGrade() const;
};

std::ostream& operator<<(std::ostream& out, const Bureaucrat& obj);

#endif