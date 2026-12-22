/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:47:54 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/22 13:03:58 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap( )
{
	this->_attackDamage = 30;
	this->_energyPoints = 100;
	this->_hitPoints = 100;
	std::cout << "Default FragTrap constructor" << std::endl;
}
FragTrap::FragTrap( const std::string &name) : ClapTrap( name )
{
	this->_attackDamage = 30;
	this->_energyPoints = 100;
	this->_hitPoints = 100;
	std::cout << "FragTrap " << _name << " constructed " << std::endl;
}

FragTrap::FragTrap( const FragTrap& other) : ClapTrap(other)
{
	std::cout << "FragTrap assign constructor" << std::endl;	
}

FragTrap::~FragTrap() { std::cout << "FragTrap destructor" << std::endl; }

FragTrap	&FragTrap::operator=(const FragTrap &other )
{
	ClapTrap::operator=(other);
	std::cout << "FragTrap Operator= called" << std::endl;
	return *this;
}

void	FragTrap::highFivesGuys( void )
{
	std::cout << "FragTrap " << this->_name << " request a highfive! ✋" << std::endl;
}
