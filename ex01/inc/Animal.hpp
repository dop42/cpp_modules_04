/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 11:11:28 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/18 15:36:07 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>

class Animal
{
protected:
	std::string	type;

public:
	Animal(void);
	Animal(const Animal &other);
	Animal	&operator=(const Animal &other);
	virtual ~Animal(void);
	const std::string	&getType(void) const;
	virtual void	makeSound(void) const;
};

#endif
