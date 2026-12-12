/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:06:42 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/12 20:42:04 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>

class	Animal {

public:

	Animal();
	Animal( const Animal& other );
	virtual ~Animal();
	
	Animal	&operator=( const Animal& rhs );

	virtual void	makesound();
	std::string		getType();

protected:

	std::string	_type;

};

#endif // ANIMAL_HPP