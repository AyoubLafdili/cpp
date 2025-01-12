/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:41:32 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/12 21:57:23 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HarlFilter.hpp"

int main(int ac, char **av)
{
    HarlFilter obj;

    if (ac != 2)
    {
        std::cout << "Bad argument!";
        std::cout << std::endl;
        return (1);
    }
    obj.complain(av[1]);
    return (0);
}
