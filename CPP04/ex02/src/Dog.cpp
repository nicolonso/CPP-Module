/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:41:03 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 13:24:54 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Dog.hpp"

Dog::Dog() 
{
	this->_type = "Dog";
	this->_ideas = new(Brain);
	std::cout << "Default constructor of Dog" << std::endl;
}

Dog::Dog( Dog &other) : Animal(other)
{
	this->_ideas = new Brain(*other._ideas);
	std::cout << "Dog assign constructor" << std::endl;
}

Dog::~Dog()
{
	delete(this->_ideas);
	std::cout << "Dog destructor" << std::endl;
}

Dog	&Dog::operator=( Dog &other)
{
	std::cout << "Dog operator= constructor" << std::endl;
	if (&other == this)
		return *this;
	delete(this->_ideas);
	this->_ideas = new Brain(*other._ideas);
	return *this;
}

void	Dog::makeSound() const
{
	std::cout << "Wolf..Wolf!" << std::endl;
}
