/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:46:23 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/22 15:59:46 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Animal.hpp"

Animal::Animal() : _type( "Animal" ) { std::cout << "Animal Default Constructor" << std::endl; }

Animal::~Animal() { std::cout << "Animal Default destructor" << std::endl; }

Animal::Animal(Animal &other)
{
	(void)other;
	std::cout << "Animal assign destructor" << std::endl;
}

Animal	&Animal::operator=(Animal &other)
{
	(void)other;
	std::cout << "Animal operator= constructor" << std::endl;
	return *this;
}

void	Animal::makeSound() const
{
	std::cout << "(...)" << std::endl;
}

std::string Animal::getType() const { return this->_type; }
