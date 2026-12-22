/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 11:36:36 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/22 12:24:56 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "ScavTrap.hpp"

ScavTrap::ScavTrap( ) : ClapTrap( )
{
	this->_attackDamage = 20;
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	std::cout << "Default contructor ScavTrap" << std::endl;
}

ScavTrap::~ScavTrap( ) { std::cout << "Destructor ScavTrap called" << std::endl; }

ScavTrap::ScavTrap( const std::string &name ) : ClapTrap( name )
{
	this->_attackDamage = 20;
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	std::cout << "ScavTrap " << _name << " constructed " << std::endl;
}

ScavTrap::ScavTrap( const ScavTrap& other ) : ClapTrap( other )
{
	std::cout << "ScavTrap copy contructor called " << std::endl;
}

ScavTrap	&ScavTrap::operator=( const ScavTrap &other)
{
	ClapTrap::operator=(other);
	std::cout << "ScavTrap operator= called " << std::endl;
	return *this;
}

void	ScavTrap::attack( const std::string& target )
{
	if (this->_energyPoints > 0)
	{
		this->_energyPoints--;
		std::cout << "ScavTrap " << this->_name << " attacks " << target << ", causing " << this->_attackDamage << " points of damage!" << std::endl;
	}
	else
		std::cout << "ScavTrap " << this->_name << " don't have energy." << std::endl;
}

void	ScavTrap::guardGate( void )
{
	std::cout << "ScavTrap is now in Gate keeper mode" << std::endl;
}
