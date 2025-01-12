/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HarlFilter                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alafdili <alafdili@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 14:23:35 by alafdili          #+#    #+#             */
/*   Updated: 2025/01/12 21:47:37 by alafdili         ###   ########.fr       */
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
		void	checkMatchLvl( int );
	public:
		void	complain( const char *level );
};
