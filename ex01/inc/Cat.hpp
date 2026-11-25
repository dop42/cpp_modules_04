/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 17:45:54 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/20 17:22:45 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
private:
	Brain	*_brain;

public:
	Cat(void);
	Cat(const Cat &other);
	Cat	&operator=(const Cat &other);
	virtual ~Cat(void);
	virtual void	makeSound(void) const;
	Brain		&getBrain(void);
	const Brain	&getBrain(void) const;
};

#endif
