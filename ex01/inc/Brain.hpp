/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmouta-g <lmouta-g@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 14:28:41 by lmouta-g          #+#    #+#             */
/*   Updated: 2026/10/19 16:59:26 by lmouta-g         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <string>

class Brain
{
private:
	std::string	ideas[100];

public:
	Brain(void);
	Brain(const Brain &other);
	Brain	&operator=(const Brain &other);
	~Brain(void);
	void	setIdea(unsigned int index, const std::string &idea);
	const std::string	&getIdea(unsigned int index) const;
};

#endif
