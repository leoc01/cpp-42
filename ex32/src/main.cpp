/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 10:51:37 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/30 21:01:50 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main( void ) {
	FragTrap u;
	FragTrap a("Alice");
	FragTrap b("Bob");
	FragTrap c(a);

	std::cout	<< "\n";
	b.highFivesGuys();
	for (int i = 0; i <= 3; i++)
	{
		std::cout	<< "\nRound " << i + 1 << ":\n";
		a.attack("Bob");
		b.takeDamage(30);
		b.beRepaired(5);
	}
	std::cout	<< "\n";
	b.highFivesGuys();
	std::cout	<< "\n";

	return (0);
}