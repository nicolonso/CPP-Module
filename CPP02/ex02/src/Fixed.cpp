/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nalfonso <nalfonso@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 23:32:19 by nalfonso          #+#    #+#             */
/*   Updated: 2026/12/16 19:55:07 by nalfonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "Fixed.hpp"

Fixed::Fixed() : _rawBits( 0 ){ std::cout << "Default constructor called\n"; }

Fixed::Fixed(int number) : _rawBits( number * 256 ){ std::cout << "Int constructor called\n"; }

Fixed::Fixed(float number) : _rawBits( number * 256.0 ){ std::cout << "Int constructor called\n"; }

Fixed::~Fixed() { std::cout << "Destructor called" << std::endl; }


Fixed::Fixed(const Fixed &copy)
{
	std::cout << "Copy constructor called\n";
	this->_rawBits = copy.getRawBits();
}

Fixed &Fixed::operator=( const Fixed &other )
{
	std::cout << "Copy assignment operator called\n";
	this->_rawBits = other.getRawBits();
	return *this;
}

std::ostream	&operator<<(std::ostream &out, const Fixed &other )
{
	out << other.toFloat();
	return out;
}

int Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called\n";
	return this->_rawBits;
}

int Fixed::toInt() const
{
	return this->_rawBits / 256;
}

float Fixed::toFloat() const
{
	return this->_rawBits / 256.0;
}

void	Fixed::setRawBits(int const raw)
{
	this->_rawBits = raw;	
}
