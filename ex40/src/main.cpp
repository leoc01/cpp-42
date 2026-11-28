/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbuscaro <lbuscaro@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:48:54 by lbuscaro          #+#    #+#             */
/*   Updated: 2026/11/28 17:55:59 by lbuscaro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int	main(void)
{
	Animal*	a = new Animal();
	Animal*	c = new Cat();
	Animal* d = new Dog();

	std::cout	<< "Are you a " << d->getType()
				<< " or a " << c->getType() << " person?\n";

	d->makesound();
	c->makesound();
	a->makesound();
	
	delete a;
	delete c;
	delete d;

	WrongAnimal*	wa = new WrongAnimal();
	WrongAnimal*	wc = new WrongCat();

	std::cout	<< "Look at these " << wa->getType()
				<< " and " << wc->getType() << ".\n";

	wa->makesound();
	wc->makesound();

	delete wa;
	delete wc;
}