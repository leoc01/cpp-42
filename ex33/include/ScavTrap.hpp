/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:35:27 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/30 21:25:13 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class	ScavTrap : virtual public ClapTrap {

public:

	ScavTrap();
	ScavTrap( const std::string &name );
	ScavTrap( const ScavTrap &other );
	~ScavTrap();

	ScavTrap &operator=( const ScavTrap &rhs );

	void attack( const std::string &target );
	void guardGate();
	
};

#endif // SCAVTRAP_HPP