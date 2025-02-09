/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 00:00:27 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 00:00:32 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

# include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource 
{
	private:
		AMateria	*mtBuff[4];
		int			materiaIdx;

	public:
		MateriaSource();
		MateriaSource(const MateriaSource& cpy);
		MateriaSource& operator=(const MateriaSource& rhs);
		~MateriaSource();

	void learnMateria(AMateria* meta);
	AMateria *createMateria(std::string const & type);
};

#endif