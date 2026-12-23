/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:46:23 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 09:35:41 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type( "WrongAnimal" ) { std::cout << "WrongAnimal Default Constructor" << std::endl; }

WrongAnimal::~WrongAnimal() { std::cout << "WrongAnimal Default destructor" << std::endl; }

WrongAnimal::WrongAnimal(WrongAnimal &other)
{
	(void)other;
	std::cout << "WrongAnimal assign destructor" << std::endl;
}

WrongAnimal	&WrongAnimal::operator=(WrongAnimal &other)
{
	(void)other;
	std::cout << "WrongAnimal operator= constructor" << std::endl;
	return *this;
}

void	WrongAnimal::makeSound() const
{
	std::cout << "Wrong (...)" << std::endl;
}

std::string WrongAnimal::getType() const { return this->_type; }
