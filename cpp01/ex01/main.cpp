/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 17:09:53 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 21:50:55 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
    Zombie *hordes;

    hordes = zombieHorde(10, "Hulf");
    if (!hordes)
    {
        std::cout << "allocation failed!" << std::endl;
        return (1);
    }
    for (int i = 0; i < 10; i++)
    {
        std::cout << "Zombie " << i + 1 << "> ";
        hordes[i].announce();
    }
    delete [] hordes;
    return (0);
}