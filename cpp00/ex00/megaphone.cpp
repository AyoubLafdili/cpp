/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 14:27:54 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/13 14:27:55 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

void upperCaseFormat(char *arg)
{
    int i = 0;

    while (arg[i])
    {
        if (islower(arg[i]))
            std::cout.put(toupper(arg[i]));
        else
            std::cout.put(toupper(arg[i]));
        i++;
    }
}

int main(int ac, char *av[])
{
    int i = 1;

    if (ac == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE";
        std::cout << "FEEDBACK NOISE *\n";
        return (0);
    }
    while (av[i])
    {
        upperCaseFormat(av[i]);
        i++;
    }
    std::cout << std::endl;
    return (0);
}
