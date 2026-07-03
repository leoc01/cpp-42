/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 10:51:37 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/30 20:08:07 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int	main( void ) {
	ScavTrap u;
	ScavTrap a("Alice");
	ScavTrap b("Bob");
	ScavTrap c(a);
	
	b.guardGate();
	for (int i = 0; i <= 6; i++)
	{
		std::cout	<< "\nRound " << i + 1 << ":\n";
		a.attack("Bob");
		b.takeDamage(20);	
		b.beRepaired(5);
	}
	std::cout	<< "\n";

	return (0);
}