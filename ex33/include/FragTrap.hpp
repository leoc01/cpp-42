/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 09:35:27 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/06/30 21:25:09 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class	FragTrap : virtual public ClapTrap {

public:

	FragTrap();
	FragTrap( const std::string &name );
	FragTrap( const FragTrap &other );
	~FragTrap();

	FragTrap &operator=( const FragTrap &rhs );
	
	void highFivesGuys(void);
};

#endif // FRAGTRAP_HPP