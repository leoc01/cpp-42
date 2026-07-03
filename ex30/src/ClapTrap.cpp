/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:58:58 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/30 17:20:57 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() :
	_name("Unnamed"),
	_hit_points(10),
	_energy(10),
	_damage(0)
	{
		std::cout	<< "Claptrap " << _name << " has spawned!\n";
	}

ClapTrap::ClapTrap( const std::string &name ) :
	_name(name),
	_hit_points(10),
	_energy(10),
	_damage(0)
	{
		std::cout	<< "Claptrap " << _name << " has spawned!\n";
	}

ClapTrap::ClapTrap( const ClapTrap &other ) :
	_name(other._name),
	_hit_points(other._hit_points),
	_energy(other._energy),
	_damage(other._damage)
	{
		std::cout	<< "Claptrap " << _name << " has been cloned!\n";
	}

ClapTrap::~ClapTrap()
{	
	std::cout	<< "Claptrap " << _name << " has ceased to exist!\n";
}

ClapTrap &ClapTrap::operator=( const ClapTrap &rhs ) {
	
	std::cout	<< "Claptrap " << _name << " is been reconfigured to "
				<< rhs._name << "!\n";
				
	if (this != &rhs)
	{
		_name = rhs._name;
		_hit_points = rhs._hit_points;
		_energy = rhs._energy;
		_damage = rhs._damage;
	}

	return (*this);
}

void ClapTrap::attack( const std::string &target ) {

	if (_energy == 0 || _hit_points == 0)
	{
		std::cout	<< _name << " is unable to attack!\n";
		return ;
	}

	_energy--;
	
	std::cout	<< "Claptrap " << _name << " attacks " << target
				<< ", causing " << _damage << " points of damage!\n";
}

void ClapTrap::takeDamage( unsigned int amount ) {
	
	if (amount > _hit_points)
		_hit_points = 0;
	else
		_hit_points -= amount;
	
	std::cout	<< "Claptrap " << _name << " just took " << amount
				<< " points of damage!\n";
}

void ClapTrap::beRepaired( unsigned int amount ) {

	if (_energy == 0 || _hit_points == 0)
	{
		std::cout	<< _name << " is unable to repair!\n";
		return ;
	}
	
	_energy--;
	_hit_points += amount;
	
	std::cout	<< "Claptrap " << _name << " recovered " << amount
				<< " hit points!\n";
}
