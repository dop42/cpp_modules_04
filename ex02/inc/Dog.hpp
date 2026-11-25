/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 11:13:07 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/25 19:45:11 by lmouta-g         ###   ########.fr       */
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
