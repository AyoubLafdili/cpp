/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:24:54 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:58:18 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# include <iostream>
# include <string>

# define GR "\033[34m"
# define END "\033[0m"

class AAnimal
{
    protected:
        std::string type;

    public:
        AAnimal();
        AAnimal(const AAnimal& cpy);
        AAnimal& operator=(const AAnimal& rhs);
        virtual ~AAnimal();
        
        virtual void makeSound() const = 0;
        std::string getType() const;
};

#endif