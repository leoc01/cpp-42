/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 17:50:58 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/11/28 17:57:52 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() :
	_type("Imaginary Wrong Animal")
{
	std::cout	<< _type << " was born.\n";
}

WrongAnimal::WrongAnimal( const WrongAnimal& other ) :
	_type(other._type)
{
	std::cout	<< _type << " was cloned.\n";
}

WrongAnimal::~WrongAnimal()
{
	std::cout	<< _type << " went to the farm.\n";
}

WrongAnimal &WrongAnimal::operator= ( const WrongAnimal& rhs )
{
	std::cout	<< _type << " is actually a "<< rhs._type << ".\n";

	if (this != &rhs)
	{
		_type = rhs._type;
	}

	return (*this);
}

void	WrongAnimal::makesound()
{
	std::cout	<< _type << "s does not make sound.\n";
}

std::string	WrongAnimal::getType()
{
	return (_type);
}
