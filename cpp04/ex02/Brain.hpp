/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 23:09:14 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:58:49 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

# include <iostream>
# include <string>

# define GR "\033[34m"
# define END "\033[0m"

class Brain
{
	private:
		std::string ideas[100];
	public:
		Brain();
		Brain(const Brain& cpy);
		Brain& operator=(const Brain& rhs);
		~Brain();

};

#endif