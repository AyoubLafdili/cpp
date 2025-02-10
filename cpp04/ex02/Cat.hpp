/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/07 17:25:02 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/09 23:58:56 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include <cstdlib>
# include "Brain.hpp"
# include "AAnimal.hpp"

class Cat : public AAnimal
{
	private:
		Brain *cat_brain;

	public:
		Cat();
		Cat(const Cat& cpy);
		Cat& operator=(const Cat& rhs);
		~Cat();

		void makeSound() const;
};

#endif