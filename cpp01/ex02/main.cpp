/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 16:08:34 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 21:55:14 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main()
{
    std::string strVAR = "HI THIS IS BRAIN";
    std::string *stringPTR = &strVAR;
    std::string &stringREF = strVAR;

    std::cout << "address of var: " << &strVAR << std::endl;
    std::cout << "address of var by stringPTR: " << stringPTR << std::endl;
    std::cout << "address of var by stringPTR: " << &stringREF << std::endl;
    std::cout << "===========================================" << std::endl;
    std::cout << "Value of var: " << strVAR << std::endl;
    std::cout << "Value of var by stringPTR: " << *stringPTR << std::endl;
    std::cout << "Value of var by stringPTR: " << stringREF << std::endl;
}
