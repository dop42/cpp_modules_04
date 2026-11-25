/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 17:35:04 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/22 19:12:55 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Dog.hpp"
#include "../inc/Cat.hpp"
#include "../inc/WrongCat.hpp"
#include <cassert>
#include <iostream>

int	main(void)
{
	const Animal	*meta = new Animal();
	meta->makeSound();
	delete meta;
	const Animal	*dog = new Dog();
	const Animal	*cat = new Cat();

	assert(dog->getType() == "Dog" && cat->getType() == "Cat");
	dog->makeSound();
	cat->makeSound();
	delete dog;
	delete cat;
	WrongCat	wrong;
	const WrongAnimal	*wrongBase = &wrong;
	wrong.makeSound();
	wrongBase->makeSound();
	const int	count = 4;
	Animal		*animals[count];
	for (int i = 0; i < count; i++)
	{
		if (i < count / 2)
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
		animals[i]->makeSound();
	}
	for (int i = 0; i < count; i++)
		delete animals[i];
	{
		Dog	original;
		original.getBrain().setIdea(0, "original idea");
		Dog	copy(original);
		Dog	assigned;
		assigned = original;
		original.getBrain().setIdea(0, "changed idea");
		assert(copy.getBrain().getIdea(0) == "original idea");
		assert(assigned.getBrain().getIdea(0) == "original idea");
		assert(&original.getBrain() != &copy.getBrain());
		assert(&original.getBrain() != &assigned.getBrain());
	}
	{
		Cat	original;
		original.getBrain().setIdea(0, "original idea");
		Cat	copy(original);
		Cat	assigned;
		assigned = original;
		original.getBrain().setIdea(0, "changed idea");
		assert(copy.getBrain().getIdea(0) == "original idea");
		assert(assigned.getBrain().getIdea(0) == "original idea");
		assert(&original.getBrain() != &copy.getBrain());
		assert(&original.getBrain() != &assigned.getBrain());
	}
	std::cout << "All animal tests passed." << std::endl;
	return (0);
}
