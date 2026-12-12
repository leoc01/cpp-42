/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:56:59 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/12 22:25:44 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>
#include <iostream>

#define	IDEAS_COUNT 100

class	Brain {

public:

	Brain();
	Brain( const Brain& other );
	~Brain();

	Brain		&operator=( const Brain& rhs );

	std::string	getIdea( const int idea );
	void		setIdea( const int i, const std::string idea );


private:

	std::string	_ideas[IDEAS_COUNT];

	void		copyIdeas( const Brain& src );

};

#endif // BRAIN_HPP