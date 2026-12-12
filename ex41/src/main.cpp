/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 20:22:15 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/12/12 22:21:14 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

#define ANIMAL_COUNT 6

int	main(void) {

	Animal*	animals[ANIMAL_COUNT];
	
	for(int i = 0; i < ANIMAL_COUNT; i++) {

		if (i % 2 == 0) {
			animals[i] = new Dog();
		} else {
			animals[i] = new Cat();
		}

	}

	for(int i = 0; i < ANIMAL_COUNT; i++) {

		delete animals[i];
	
	}
	return (0);
}