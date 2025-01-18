/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/09 22:23:04 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 21:43:06 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    Zombie *zmb;

    zmb = newZombie("Grim");
    if (!zmb)
    {
        std::cout << "allocation failed!" << std::endl;
        return (1);
    }
    zmb->announce();
    randomChump("Ruth");
    delete zmb;
    return (0);
}