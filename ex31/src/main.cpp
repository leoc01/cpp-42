/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 10:51:37 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/29 17:27:32 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main( void ) {
	ScavTrap u;
	ScavTrap a("Alice");
	ScavTrap b("Bob");
	ScavTrap c(a);
	ScavTrap& j = u;
	
	a.attack("Bob");
	b.takeDamage(20);	
	b.beRepaired(20);
	b.guardGate();

	return (0);
}