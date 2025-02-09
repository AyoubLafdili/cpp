/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 19:05:06 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:30:01 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

Character::Character()
{
	for (int i = 0; i < 4; i++)
		inv[i] = buff[i] = NULL;
}

Character::Character(const std::string& name)
	:	name(name)
{
	for (int i = 0; i < 4; i++)
		inv[i] = buff[i] = NULL;
}

Character::Character(const Character& cpy)
	:	name(cpy.getName())
{
	for (int i = 0; i < 4; i++)
	{
		buff[i] = NULL;
		inv[i] = (cpy.inv[i]) ? cpy.inv[i]->clone() : NULL;
	}
}

Character& Character::operator=(const Character& rhs)
{
	if (this == &rhs)
		return (*this);
	for (int i = 0; i < 4; i++)
	{
		delete inv[i];
		inv[i] = (rhs.inv[i]) ? rhs.inv[i]->clone() : NULL;
	}
	return (*this);
}

Character::~Character()
{
	for (int i = 0; i < 4; i++)
	{
		delete inv[i];
		delete buff[i];
	}
}

std::string const& Character::getName() const
{
	return (this->name);
}

void Character::equip(AMateria *materia)
{
	for (int i = 0; i < 4; i++)
	{
		if (inv[i] == NULL)
		{
			inv[i] = materia;
			break;
		}
	}
}

void Character::unequip(int idx)
{
	int static buff_index;

	if (idx > 4 || idx < 0 || !inv[idx])
		return ;
	if (bufferIsFull())
		resetBuffer();
	buff[buff_index] = inv[idx];
	inv[idx] = NULL;
	buff_index = (buff_index + 1) % 4;
}

void Character::use(int idx, ICharacter& target)
{
	if (idx > 4 || idx < 0 || !inv[idx])
		return ;
	inv[idx]->use(target);
}

bool Character::bufferIsFull()
{
	int i;

	for (i = 0; i < 4; i++)
		if (!buff[i])
			break ;
	i = (i == 4) ? 1 : 0;
	return (i);
}

void Character::resetBuffer()
{
	for (int i = 0; i < 4; i++)
	{
		delete buff[i];
		buff[i] = NULL;
	}
}
