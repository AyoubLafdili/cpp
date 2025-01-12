/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 17:06:14 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/12 00:20:40 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sed.hpp"

bool printError(const char *msg)
{
	std::cout << msg;
	std::cout << std::endl;
	return (true);
}

int main(int ac, char **av)
{
	std::fstream infile;
	std::fstream outfile;

	if (ac != 4)
		return (printError("Bad argument!"));
	if (openFiles(infile, outfile, av[1]))
		return (EXIT_FAILURE);
	replace(infile, outfile, av);
	return (EXIT_SUCCESS);
}
