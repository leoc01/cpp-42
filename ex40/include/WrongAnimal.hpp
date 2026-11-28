/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:06:42 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/11/28 18:02:44 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>
#include <iostream>

class	WrongAnimal {

public:

	WrongAnimal();
	WrongAnimal( const WrongAnimal& other );
	virtual ~WrongAnimal();
	
	WrongAnimal	&operator=( const WrongAnimal& rhs );

	void	makesound();
	std::string		getType();

protected:

	std::string	_type;

};

#endif // WRONGANIMAL_HPP