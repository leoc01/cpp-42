/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:35:27 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/29 16:00:44 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class	ScavTrap : public ClapTrap {

public:

	ScavTrap();
	ScavTrap( const std::string &name );
	ScavTrap( const ScavTrap &other );
	~ScavTrap();

	ScavTrap &operator=( const ScavTrap &rhs );

	void attack( const std::string &target );
	void guardGate();
	// void takeDamage( unsigned int amount );
	// void beRepaired( unsigned int amount );


// private:

// 	std::string		_name;
// 	unsigned int	_hit_points;
// 	unsigned int	_energy;
// 	unsigned int	_damage;
	
};

#endif // SCAVTRAP_HPP