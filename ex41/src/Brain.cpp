/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:02:39 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/12 22:28:35 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain() {

	std::cout	<< "A wild brain appears!\n";
}

Brain::Brain( const Brain& other ) {

	std::cout	<< "A wild brain was cloned!\n";
	copyIdeas(other);
}

Brain::~Brain() {

	std::cout	<< "I don`t want to think anymore!\n";
}

Brain	&Brain::operator=( const Brain& rhs ) {

	std::cout	<< "This wild brain is equal to this other wild brain!\n";

	if (this != &rhs) {
		copyIdeas(rhs);
	}

	return (*this);
}

std::string	Brain::getIdea( const int i ) {
	
	return (_ideas[ i % 99 ]);
}

void	Brain::setIdea( const int i, const std::string idea ) {

	_ideas[ i % 99 ] = idea;
}

void	Brain::copyIdeas( const Brain& src ) {

	for (int i = 0; i < IDEAS_COUNT; i++) {
		_ideas[i] = src._ideas[i];
	}
}