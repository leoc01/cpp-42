/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 10:51:37 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/07/01 13:47:14 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int	main( void ) {
	DiamondTrap u;
	DiamondTrap a("Alice");
	DiamondTrap b("Bob");
	DiamondTrap c(a);

	std::cout	<< "\n";
	a.guardGate();
	b.highFivesGuys();
	for (int i = 0; i <= 3; i++)
	{
		std::cout	<< "\nRound " << i + 1 << ":\n";
		a.attack("Bob");
		b.takeDamage(30);
		b.beRepaired(5);
	}
	std::cout	<< "\n";
	std::cout	<< "\n";

	return (0);
}