/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   openfiles.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 17:13:16 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 17:32:14 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sed.hpp"

bool openFiles(std::fstream &in, std::fstream &out, char *infile)
{
	std::string outName;
	
	outName = infile;
	outName += ".replace";
	in.open(infile, std::fstream::in);
	if (in.fail())
		return (printError("File given cannot be opened!"));
	out.open(outName.c_str(), std::fstream::out);
	if (out.fail())
		return (printError("cannot open the target file!"));
	return (false);
}