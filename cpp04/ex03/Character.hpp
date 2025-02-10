/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 19:05:10 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 19:18:36 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "ICharacter.hpp"
# include "AMateria.hpp"

class Character : public ICharacter 
{
	private:
		std::string name;
		AMateria    *inv[4];
		AMateria    *buff[4];
	
	public:
		Character();
		Character(const std::string& name);
		Character(const Character& cpy);
		Character& operator=(const Character& cpy);
		~Character();

	std::string const& getName() const;
	void equip(AMateria *materia);
	void unequip(int idx);
	void use(int idx, ICharacter& target);

	private:
		bool bufferIsFull();
		void resetBuffer();
};

#endif