/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 10:02:07 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/19 18:45:04 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
private:
	Brain	*_brain;

public:
	Dog(void);
	Dog(const Dog &other);
	Dog	&operator=(const Dog &other);
	virtual ~Dog(void);
	virtual void	makeSound(void) const;
	Brain		&getBrain(void);
	const Brain	&getBrain(void) const;
};

#endif
