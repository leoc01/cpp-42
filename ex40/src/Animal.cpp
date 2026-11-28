/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:06:40 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/11/28 17:07:17 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() :
	_type("Imaginary animal")
{
	std::cout	<< _type << " was born.\n";
}

Animal::Animal( const Animal& other ) :
	_type(other._type)
{
	std::cout	<< _type << " was cloned.\n";
}

Animal::~Animal()
{
	std::cout	<< _type << " went to the farm.\n";
}

Animal &Animal::operator= ( const Animal& rhs )
{
	std::cout	<< _type << " is actually a "<< rhs._type << ".\n";

	if (this != &rhs)
	{
		_type = rhs._type;
	}

	return (*this);
}

void	Animal::makesound()
{
	std::cout	<< _type << "s does not make sound.\n";
}

std::string	Animal::getType()
{
	return (_type);
}
