/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 18:58:23 by alafdili          #+#    #+#             */
/*   Updated: 2025/02/10 19:13:17 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUR_HPP
# define CUR_HPP

# include <cstdlib>
# include "AMateria.hpp"

class Cure : public AMateria
{
	public:
		Cure();
		Cure(const std::string& type);
		Cure(const Cure& cpy);
		Cure& operator=(const Cure& rhs);
		~Cure();

	AMateria*	clone() const;
	void		use(ICharacter& target);
};

#endif