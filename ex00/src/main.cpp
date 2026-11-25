/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 10:50:38 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/16 16:26:10 by lmouta-g         ###   ########.fr       */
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
	Dog	original;
	Dog	copy(original);
	Dog	assigned;
	assigned = original;
	copy.makeSound();
	assigned.makeSound();
	Cat	originalCat;
	Cat	copyCat(originalCat);
	Cat	assignedCat;
	assignedCat = originalCat;
	copyCat.makeSound();
	assignedCat.makeSound();
	std::cout << "All animal tests passed." << std::endl;
	return (0);
}
