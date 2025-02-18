/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 17:54:31 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/17 22:36:11 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Bureaucrat.hpp"
# include <iostream>

int main()
{
	try
	{
		Bureaucrat obj("ayoub", 140);
		for (int i = 0; i != 10; i++)
			obj.gradeDecrement();
		std::cout << obj;
		for (int i = 0; i != 149; i++)
			obj.gradeIncrement();
		std::cout << obj;
			
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << std::endl;
		return (0);
	}
}