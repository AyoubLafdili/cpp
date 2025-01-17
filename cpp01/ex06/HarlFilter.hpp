/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HarlFilter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 15:51:29 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/17 18:31:23 by alafdili         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>


class HarlFilter
{
	private:
		void	debug( void );
		void	info( void );
		void	warning( void );
		void	error( void );
		void	other( void );
		void	checkLvlMatch( int loglvl );
	public:
		void	complain( const char *level );
};

typedef enum e_level_in_integral
{
	DEBUG = 1,
	INFO,
	WARNING,
	
	OTHERERROR,
}t_lvl_to_int;
