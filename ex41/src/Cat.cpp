/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:55:54 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/12 20:43:49 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal()
{
	_type = "Cat";
	std::cout << "It was actually a " << _type <<".\n";
	_brain = new Brain();
}

Cat::Cat( const Cat& other ) : Animal(other)
{
	std::cout	<< "The copy of a " << _type << " is a " << _type << ".\n";
}

Cat::~Cat()
{
	delete _brain;
	std::cout	<< "It is time, ";
}

Cat	&Cat::operator=( const Cat& rhs )
{
	if (this != &rhs)
	{
		Animal::operator=(rhs);
	}
	return (*this);
}

void	Cat::makesound()
{
	std::cout	<< "Miau.\n";
}