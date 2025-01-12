/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 22:23:04 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/10 17:14:23 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"


int main()
{
    Zombie *zmb;

    zmb = newZombie("Grim");
    zmb->announce();
    randomChump("Ruth");
    delete zmb;
    return (0);
}