/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:54:22 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/12 20:43:59 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	_type = "Dog";
	std::cout	<<  "It was actually a " << _type <<".\n";
	_brain = new Brain();
}

Dog::Dog( const Dog& other ) : Animal(other)
{
	std::cout	<< "The copy of a " << _type << " is a " << _type << ".\n";
}

Dog::~Dog()
{
	delete _brain;
	std::cout	<< "It is time, ";
}

Dog		&Dog::operator= ( const Dog& rhs )
{
	if (this != &rhs)
	{
		Animal::operator=(rhs);
	}
	return (*this);
}

void	Dog::makesound()
{
	std::cout	<< "Auau.\n";
}