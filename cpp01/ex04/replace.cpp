/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 17:14:43 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/12 00:23:41 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sed.hpp"

static void rep_occur(std::string &line, char *s1, char *s2)
{
	size_t					pos;
	static const size_t		s1len = strlen(s1);
	static const size_t		s2len = strlen(s2);

	pos = line.find(s1);
	while (pos != std::string::npos)
	{
		line.insert(pos, s2);
		line.erase(pos + s2len, s1len);
		pos = line.find(s1);
	}
}

void replace(std::fstream &in, std::fstream &out, char **av)
{
	const bool 	equal = strcmp(av[2], av[3]);
	std::string	line;
	
	while (!in.eof())
	{
		getline(in, line);
		if (!in.eof())
			line.push_back('\n');
		if (*av[2] && equal)
			rep_occur(line, av[2], av[3]);
		out << line;
	}
}
