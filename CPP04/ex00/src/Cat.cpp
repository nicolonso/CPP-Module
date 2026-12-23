/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 08:41:22 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 08:50:12 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Cat.hpp"

Cat::Cat( )
{
	this->_type = "Cat";
	std::cout << "Default constructor of Cat" << std::endl;
}

Cat::Cat( Cat &other) : Animal(other)
{
	(void)other;
	std::cout << "Cat assign constructor" << std::endl;
}

Cat	&Cat::operator=(Cat &other)
{
	(void)other;
	std::cout << "Cat operator= constructor" << std::endl;
	return *this;
}

Cat::~Cat( ) { std::cout << "Destructor of Cat" << std::endl; }

void	Cat::makeSound() const
{
	std::cout << "Meow..Meow" << std::endl;
}
