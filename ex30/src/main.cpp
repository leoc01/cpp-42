/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 10:51:37 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/07 15:01:26 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main( void ) {
	ClapTrap	u;
	ClapTrap	a("Alice");
	ClapTrap	b("Bob");
	ClapTrap	c(a);
	
	u = b;
	for (int i = 0; i <= 10; i++)
	{
		std::cout << "\nRound: " << i + 1 << "\n";
		a.attack("Bob");
		if (i < 10)
			b.takeDamage(0);
		b.beRepaired(0);
	}
	std::cout << "\n";
	
	return (0);
}