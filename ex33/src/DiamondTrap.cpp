/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:58:58 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/30 20:50:43 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("Unnamed_clap_trap"), ScavTrap(), FragTrap() {
	_name = "Unnamed";
	ClapTrap::_name = "Unnamed_clap_name";
	_hit_points = FragTrap::_hit_points;
	_energy = ScavTrap::_energy;
	_damage = FragTrap::_damage;

	std::cout << _hit_points << "\n" << _energy << "\n" << _damage << "\n";
	std::cout	<< "DiamondTrap " << _name << " has spawned!\n";
}

DiamondTrap::DiamondTrap( const std::string &name ) : ClapTrap(name + "_clap_trap"), ScavTrap(name), FragTrap(name), _name(name) {
	_hit_points = FragTrap::_hit_points;
	_energy = ScavTrap::_energy;
	_damage = FragTrap::_damage;
	std::cout << _hit_points << "\n" << ScavTrap::_energy << "\n" << _damage << "\n";

	std::cout	<< "DiamondTrap " << _name << " has spawned!\n";
}	

DiamondTrap::DiamondTrap( const DiamondTrap &other ) : ClapTrap(other._name + "_clap_trap"), ScavTrap(other), FragTrap(other), _name(other._name) {

	std::cout	<< "DiamondTrap " << _name << " has been cloned!\n";
}

DiamondTrap::~DiamondTrap() {

	std::cout	<< "DiamondTrap " << _name << " has ceased to exist!\n";
}

DiamondTrap &DiamondTrap::operator=( const DiamondTrap &rhs ) {

	std::cout	<< "DiamondTrap " << _name << " is been reconfigured to "
				<< rhs._name << "!\n";

	ClapTrap::operator=(rhs);

	return (*this);
}

void DiamondTrap::attack(const std::string &target)
{
    ScavTrap::attack(target);
}
