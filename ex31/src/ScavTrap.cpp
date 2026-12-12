/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:58:58 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/08 17:56:49 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap() {

	_hit_points	= 100;
	_energy		= 50;
	_damage		= 20;

	std::cout	<< "Scavtrap " << _name << " has spawned!\n";
}

ScavTrap::ScavTrap( const std::string &name ) : ClapTrap(name) {

	_hit_points	= 100;
	_energy		= 50;
	_damage		= 20;

	std::cout	<< "Scavtrap " << _name << " has spawned!\n";
}

ScavTrap::ScavTrap( const ScavTrap &other ) : ClapTrap(other) {

	std::cout	<< "Scavtrap " << _name << " has been cloned!\n";
}

ScavTrap::~ScavTrap() {

	std::cout	<< "Scavtrap " << _name << " has ceased to exist!\n";
}

ScavTrap &ScavTrap::operator=( const ScavTrap &rhs ) {

	std::cout	<< "Scavtrap " << _name << " is been reconfigured to "
				<< rhs._name << "!\n";

	ClapTrap::operator=(rhs);

	return (*this);
}

void ScavTrap::attack( const std::string &target ) {

	if (_energy == 0 || _hit_points == 0)
	{
		std::cout	<< _name << " is unable to attack, he is ";
		if (_hit_points == 0)
		{
			std::cout	<< "dead!\n";
		}
		else
		{
			std::cout	<< "wihout energy!\n";
		}
		return ;
	}

	ClapTrap::_energy--;
	
	std::cout	<< "Scavtrap " << _name << " attacks " << target
				<< ", causing " << _damage << " points of damage!\n";
}

void ScavTrap::guardGate() {

	if (ClapTrap::_hit_points == 0)
	{
		std::cout	<< _name << " is unable to get into Gate Keeper mode, he is dead!\n";
		return ;
	}

	std::cout	<< "ScavTrap " << _name << " is now in Gate keeper mode!\n";
}