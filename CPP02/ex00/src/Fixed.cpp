/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 23:32:19 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/15 23:51:05 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Fixed.hpp"

Fixed::Fixed() : _fixed_ptr( 0 ){ std::cout << "Default constructor called\n"; }

Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; }

Fixed::Fixed(const Fixed &copy)
{
	std::cout << "Copy constructor called\n";
	this->_fixed_ptr = copy.getRawBits();
}

Fixed &Fixed::operator=( const Fixed &other )
{
	std::cout << "Copy assignment operator called\n";
	this->_fixed_ptr = other.getRawBits();
	return *this;
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called\n";
	return this->_fixed_ptr;
}

void	Fixed::setRawBits(int const raw)
{
	this->_fixed_ptr = raw;	
}
