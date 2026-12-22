/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:12:39 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/22 12:18:41 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <ClapTrap.hpp>

ClapTrap::ClapTrap( ) : _name("None") , _hitPoints(10) , _energyPoints(10), _attackDamage(0) 
{
	std::cout << "Default Constructor ClapTrap\n";	
}

ClapTrap::ClapTrap( const std::string name ) : _name(name) , _hitPoints(10) , _energyPoints(10), _attackDamage(0) 
{
	std::cout << "Constructor ClapTrap called\n";	
}

ClapTrap::~ClapTrap() { std::cout << "Destructor ClapTrap called" << std::endl; }

ClapTrap::ClapTrap( const ClapTrap &other )
{
	std::cout << "Copy ClapTrap constructor called" << std::endl;
	this->_name = other._name; 	
	this->_attackDamage = other._attackDamage;
	this->_energyPoints = other._energyPoints;
	this->_hitPoints = other._hitPoints;
}

ClapTrap	&ClapTrap::operator=( const ClapTrap &other )
{
	std::cout << "Constructor ClapTrap operator= called" << std::endl;
	this->_name = other._name; 	
	this->_attackDamage = other._attackDamage;
	this->_energyPoints = other._energyPoints;
	this->_hitPoints = other._hitPoints;
	return *this;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_energyPoints > 0)
	{
		this->_energyPoints--;
		std::cout << "ClapTrap " << this->_name << " attacks " << target << ", causing " << this->_attackDamage << " points of damage!" << std::endl;
	}
	else
		std::cout << "ClapTrap " << this->_name << " don't have energy." << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	this->_hitPoints -= amount;
	std::cout << "ClapTrap " << this->_name << " take " << amount << " damage." << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_energyPoints > 0)
	{
		this->_energyPoints--;
		std::cout << "ClapTrap " << this->_name << " be repaired " << amount << ". " << this->_hitPoints << " points of hp!" << std::endl;
	}
	else
		std::cout << "ClapTrap " << this->_name << " don't have energy." << std::endl;
}