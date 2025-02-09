/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:24:54 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:57:25 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <iostream>
# include <string>

# define GR "\033[34m"
# define END "\033[0m"

class Animal
{
    protected:
        std::string type;

    public:
        Animal();
        Animal(const Animal& cpy);
        Animal& operator=(const Animal& rhs);
        virtual ~Animal();
        
        virtual void makeSound() const;
        std::string getType() const;
};

#endif