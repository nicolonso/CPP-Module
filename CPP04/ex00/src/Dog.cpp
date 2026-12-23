/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:41:03 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 13:13:54 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Dog.hpp"

Dog::Dog() 
{
	this->_type = "Dog";
	std::cout << "Default constructor of Dog" << std::endl;
}

Dog::Dog( Dog &other) : Animal(other)
{
	(void)other;
	std::cout << "Dog assign constructor" << std::endl;
}

Dog::~Dog() { std::cout << "Dog destructor" << std::endl; }

Dog	&Dog::operator=( Dog &other)
{
	(void)other;
	std::cout << "Dog operator= constructor" << std::endl;
	return *this;
}

void	Dog::makeSound() const
{
	std::cout << "Wolf..Wolf!" << std::endl;
}
