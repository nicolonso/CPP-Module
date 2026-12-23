/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 11:48:57 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/23 11:56:52 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain default constructor" << std::endl;
	for (int i = 0; i < 100; i++)
		this->ideas[i] = "Hello";
}

Brain::Brain( Brain& other)
{
	std::cout << "Brain assign constructor" << std::endl;
	for (int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
}

Brain	&Brain::operator=(Brain& other)
{
	std::cout << "Brain operator= constructor" << std::endl;
	for (int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
	return *this;
}

Brain::~Brain() { std::cout << "Brain destructor" << std::endl; }
