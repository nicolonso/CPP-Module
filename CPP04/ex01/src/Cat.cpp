/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 08:41:22 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 13:26:20 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Cat.hpp"

Cat::Cat( )
{
	this->_type = "Cat";
	this->_ideas = new(Brain);
	std::cout << "Default constructor of Cat" << std::endl;
}

Cat::Cat( Cat &other) : Animal(other)
{
	this->_ideas = new Brain(*other._ideas);
	std::cout << "Cat assign constructor" << std::endl;
}

Cat	&Cat::operator=(Cat &other)
{
	std::cout << "Cat operator= constructor" << std::endl;
	if (&other == this)
		return *this;
	delete(this->_ideas);
	this->_ideas = new Brain(*other._ideas);
	return *this;
}

Cat::~Cat( )
{
	delete(this->_ideas);
	std::cout << "Destructor of Cat" << std::endl;
}

void	Cat::makeSound() const
{
	std::cout << "Meow..Meow" << std::endl;
}
