/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sed.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/11 16:19:24 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 17:33:23 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SED_HPP
# define SED_HPP

# include <fstream>
# include <iostream>
# include <cstring>
# include <cstdlib>

bool printError(const char *msg);
void replace(std::fstream &in, std::fstream &out, char **av);
bool openFiles(std::fstream &in, std::fstream &out, char *infile);

#endif