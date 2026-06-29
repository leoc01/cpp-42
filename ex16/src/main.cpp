/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 11:49:07 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/05/07 17:08:57 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>
#include <algorithm>
#include "Harl.hpp"

static void	formal_complain(std::string level);

int	main( int argc, char **argv ) {
	
	if (argc != 2) {
		std::cout << "Usage: ./harlFilter \"MESSAGE_LEVEL\"\n";
		return (1);
	}

	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	int i = std::distance(levels, std::find(levels, levels + 4, argv[1]));

	switch (i) {
		case 0:
			formal_complain("DEBUG");
		case 1:
			formal_complain("INFO");
		case 2:
			formal_complain("WARNING");
		case 3:
			formal_complain("ERROR");
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]\n";
	}
	
	return (0);
}

static void	formal_complain(std::string level) {
	
	static Harl harl;
	
	std::cout << "[ " << level << " ]\n";
	harl.complain(level);
	std::cout << "\n";
}