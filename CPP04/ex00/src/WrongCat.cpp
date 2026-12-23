/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 08:41:22 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 09:26:42 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "WrongCat.hpp"

WrongCat::WrongCat( )
{
	this->_type = "WrongCat";
	std::cout << "Default constructor of WrongCat" << std::endl;
}

WrongCat::WrongCat( WrongCat &other) : WrongAnimal(other)
{
	(void)other;
	std::cout << "WrongCat assign constructor" << std::endl;
}

WrongCat	&WrongCat::operator=(WrongCat &other)
{
	(void)other;
	std::cout << "WrongCat operator= constructor" << std::endl;
	return *this;
}

WrongCat::~WrongCat( ) { std::cout << "Destructor of WrongCat" << std::endl; }

void	WrongCat::makeSound() const
{
	std::cout << "Wrong Meow..Meow" << std::endl;
}
