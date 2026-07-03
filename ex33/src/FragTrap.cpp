/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:58:58 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/30 20:50:43 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap() {

	_hit_points = 100;
	_energy = 100;
	_damage = 30;

	std::cout	<< "FragTrap " << _name << " has spawned!\n";
}

FragTrap::FragTrap( const std::string &name ) : ClapTrap(name) {

	_hit_points = 100;
	_energy = 100;
	_damage = 30;

	std::cout	<< "FragTrap " << _name << " has spawned!\n";
}

FragTrap::FragTrap( const FragTrap &other ) : ClapTrap(other) {

	std::cout	<< "FragTrap " << _name << " has been cloned!\n";
}

FragTrap::~FragTrap() {

	std::cout	<< "FragTrap " << _name << " has ceased to exist!\n";
}

FragTrap &FragTrap::operator=( const FragTrap &rhs ) {

	std::cout	<< "FragTrap " << _name << " is been reconfigured to "
				<< rhs._name << "!\n";

	ClapTrap::operator=(rhs);

	return (*this);
}

void FragTrap::highFivesGuys(void) {

	if (ClapTrap::_energy == 0 || ClapTrap::_hit_points == 0)
	{
		std::cout	<< _name << " is unable to give a High Five!\n";
		return ;
	}

	std::cout	<< _name << ": High Five!!!\n";
}
