/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:35:27 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/07/01 14:20:39 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include <iostream>
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class	DiamondTrap : public ScavTrap, public FragTrap {

public:

	DiamondTrap();
	DiamondTrap( const std::string &name );
	DiamondTrap( const DiamondTrap &other );
	~DiamondTrap();

	DiamondTrap &operator=( const DiamondTrap &rhs );

	void attack(const std::string &target);

private:

	std::string _name;
	
};

#endif // DIAMONDTRAP_HPP