/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 12:10:59 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/21 14:17:20 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Brain.hpp"
#include <iostream>
#include <stdexcept>

Brain::Brain(void)
{
	std::cout << "Brain constructed." << std::endl;
}

Brain::Brain(const Brain &other)
{
	for (int i = 0; i < 100; i++)
		ideas[i] = other.ideas[i];
	std::cout << "Brain copy constructed." << std::endl;
}

Brain	&Brain::operator=(const Brain &other)
{
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			ideas[i] = other.ideas[i];
	}
	std::cout << "Brain assigned." << std::endl;
	return (*this);
}

Brain::~Brain(void)
{
	std::cout << "Brain destroyed." << std::endl;
}

void	Brain::setIdea(unsigned int index, const std::string &idea)
{
	if (index >= 100)
		throw std::out_of_range("Brain: idea index out of range");
	ideas[index] = idea;
}

const std::string	&Brain::getIdea(unsigned int index) const
{
	if (index >= 100)
		throw std::out_of_range("Brain: idea index out of range");
	return (ideas[index]);
}
