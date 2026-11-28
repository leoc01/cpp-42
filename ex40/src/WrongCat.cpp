/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:50:01 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/11/28 17:51:06 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	_type = "Wrong Cat";
	std::cout << "It was actually a " << _type <<".\n";
}

WrongCat::WrongCat( const WrongCat& other ) : WrongAnimal(other)
{
	std::cout	<< "The copy of a " << _type << " is a " << _type << ".\n";
}

WrongCat::~WrongCat()
{
	std::cout	<< "It is time, ";
}

WrongCat	&WrongCat::operator= ( const WrongCat& rhs )
{
	if (this != &rhs)
	{
		WrongAnimal::operator=(rhs);
	}
	return (*this);
}

void	WrongCat::makesound()
{
	std::cout	<< "Miau.\n";
}