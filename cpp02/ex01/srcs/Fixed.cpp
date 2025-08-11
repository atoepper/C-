/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 15:52:00 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/14 12:22:19 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/Fixed.hpp"

const int Fixed::_fractionalBits = 8;

Fixed::Fixed(void) : _rawBits(0)
{
	if (DEBUG)
		std::cout << "Default constructor called" << std::endl;
	return ;
}

Fixed::Fixed(const Fixed& other) : _rawBits(other.getRawBits())
{
	if (DEBUG)
		std::cout << "Copy constructor called" << std::endl;
}
// copy assignment
Fixed &Fixed::operator = (const Fixed& other)
{
	if (DEBUG)
		std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->_rawBits = other.getRawBits();
	return *this;
}

Fixed::Fixed(const int nb) : _rawBits(nb << Fixed::_fractionalBits)
{
	if (DEBUG)
		std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float fl) : _rawBits(static_cast<int>(roundf(fl * (1 << Fixed::_fractionalBits))))
{
	if (DEBUG)
		std::cout << "Float constructor called" << std::endl;
}

Fixed::~Fixed(void)
{
	if (DEBUG)
		std::cout << "Destructor called" << std::endl;
	return ;
}

int	Fixed::getRawBits(void) const
{
	if (DEBUG)
		std::cout << "getRawBits member function called" << std::endl;
	return(this->_rawBits);
}

void	Fixed::setRawBits(int const raw)
{
	this->_rawBits = raw;
	if (DEBUG)
		std::cout << "Member function setRawBits called" << std::endl;
}

float	Fixed::toFloat(void) const
{
	return(static_cast<float>(this->_rawBits) / (1 << Fixed::_fractionalBits));
}

int		Fixed::toInt(void) const
{
	return(this->_rawBits >> Fixed::_fractionalBits);
}

std::ostream	&operator<<(std::ostream &os, Fixed const &fp)
{
	return (os << fp.toFloat());
}
