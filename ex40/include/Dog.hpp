/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 15:34:58 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/11/28 17:01:48 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"

class	Dog : public Animal {

public:

	Dog();
	Dog( const Dog& other);
	~Dog();

	Dog		&operator=( const Dog& rhs );

	void	makesound();
	
};

#endif // DOG_HPP