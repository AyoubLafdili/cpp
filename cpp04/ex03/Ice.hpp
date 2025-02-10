/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 18:34:49 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 19:13:28 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
# define ICE_HPP

# include <cstdlib>
# include "AMateria.hpp"

class Ice : public AMateria
{
	public:
		Ice();
		Ice(const std::string& type);
		Ice(const Ice& cpy);
		Ice& operator=(const Ice& rhs);
		~Ice();

	AMateria*	clone() const;
	void		use(ICharacter& target);
};

#endif