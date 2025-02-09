/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/09 13:00:58 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 21:58:35 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	for (int i = 0; i < 4; i++)
		mtBuff[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource& cpy)
{
	for (int i = 0; i < 4; i++)
		mtBuff[i] = (cpy.mtBuff[i]) ? cpy.mtBuff[i]->clone() : NULL;
}

MateriaSource& MateriaSource::operator=(const MateriaSource& rhs)
{
	if (this == &rhs)
		return (*this);
	for (int i = 0; i < 4; i++)
	{
		delete mtBuff[i];
		mtBuff[i] = (rhs.mtBuff[i]) ? rhs.mtBuff[i]->clone() : NULL;
	}
	return (*this);
}

MateriaSource::~MateriaSource()
{
	for (int i = 0; i < 4; i++)
		delete mtBuff[i];
}

void MateriaSource::learnMateria(AMateria* meta)
{
	for (int i = 0; i < 4; i++)
	{
		if (mtBuff[i] == NULL)
		{
			mtBuff[i] = meta;
			materiaIdx = i;
			break ;
		}
	}
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
	if (type != "cure" && type != "ice")
		return (NULL);
	for (int i = materiaIdx; i >= 0; i--)
	{
		if (mtBuff[i] && mtBuff[i]->getType() == type)
			return (mtBuff[i]->clone());
	}
	return (NULL);//!
}