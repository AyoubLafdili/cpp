/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 22:59:33 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 21:51:38 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
	Zombie *horde;

	horde = new (std::nothrow) Zombie[N];
	if (!horde)
		return (NULL);
	for (int i = 0; i < N ; i++)
		new (&horde[i]) Zombie (name);
	return (horde);
}
