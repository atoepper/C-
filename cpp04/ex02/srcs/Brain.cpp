/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 17:37:02 by atoepper          #+#    #+#             */
/*   Updated: 2024/12/06 13:13:28 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain() 
{
	for (int i = 0; i < 100; i++)
		this->_ideas[i] = "no idea";
	if (DEBUG)
		std::cout << "Brain created" << std::endl;
}
	
Brain::Brain(const Brain &other) : _ideas(other._ideas)
{
	if (DEBUG)
		std::cout << "Brain created as copy" << std::endl;
}

Brain::~Brain()
{
	if (DEBUG)
		std::cout << "Brain destroyed" << std::endl;
}
		
Brain const &Brain::operator=(const Brain &other)
{
	if (this != &other)
		for (int i = 0; i < 100; i++)
			this->_ideas[i] = other.getIdea(i);
	if (DEBUG)
		std::cout << "Brain copy assignment" << std::endl;
	return (*this);
}

const std::string &Brain::getIdea(int i) const
{
	static const std::string empty = "";
	if (i < 0 || i > 99)
		return (empty);
	return(this->_ideas[i]);
}

void	Brain::setIdea(int i, std::string const &idea)
{
	if (i >= 0 && i < 100)
		this->_ideas[i] = idea;
}
