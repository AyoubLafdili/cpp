/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 23:16:13 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/02 10:23:46 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>
# include <string>

# define GR "\033[32m"
# define END "\033[0m"

class ClapTrap
{
	private:
		std::string name;
		unsigned hit_point;
		unsigned energy_point;
		unsigned attack_damage;
		
	protected:
		void	setHitPoint(unsigned hitPt);
		void	setEnergyPoint(unsigned engPt);
		void 	setAttackDamage(unsigned atkDmg);
		void	setName(const std::string& name);

	public:
		ClapTrap();
		ClapTrap(const std::string& name);
		ClapTrap(const ClapTrap& cpy);
		ClapTrap& operator=( const ClapTrap& rhs );
		~ClapTrap();
		
		virtual void attack( const std::string& target );
		void takeDamage( unsigned int amount );
		void beRepaired( unsigned int amount );
		
		int getHitPoint() const;
		int getEnergyPoint() const;
		int getAttackDamage() const;
		std::string getName() const;
};

#endif