/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:49:04 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/11/28 16:55:41 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"

class Cat : public Animal {

public:

	Cat();
	Cat( const Cat& other );
	~Cat();

	Cat		&operator=( const Cat& rhs );

	void	makesound();
	
};

#endif // CAT_HPP