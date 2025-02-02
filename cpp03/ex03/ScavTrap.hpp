/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/31 18:01:35 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/02 12:49:41 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"

class ScavTrap : virtual public ClapTrap 
{
	public:
		ScavTrap();
		ScavTrap(const std::string& name);
		ScavTrap( const ScavTrap& cpy );
		ScavTrap& operator=( const ScavTrap& rhs );
		~ScavTrap();
		
		void	attack( const std::string& target );
		void	guardGate() const;
};

#endif