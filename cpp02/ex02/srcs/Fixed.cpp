/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 15:52:00 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/14 13:10:14 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/Fixed.hpp"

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

/* comparison overloads */

bool	Fixed::operator==(const Fixed &other) const
{
	return (this->toFloat() == other.toFloat());
}

bool	Fixed::operator!=(const Fixed &other) const
{
	return (this->toFloat() != other.toFloat());
}

bool	Fixed::operator<(const Fixed &other) const
{
	return (this->toFloat() < other.toFloat());
}

bool	Fixed::operator>(const Fixed &other) const
{
	return (this->toFloat() > other.toFloat());
}

bool	Fixed::operator<=(const Fixed &other) const
{
	return (this->toFloat() <= other.toFloat());
}

bool	Fixed::operator>=(const Fixed &other) const
{
	return (this->toFloat() >= other.toFloat());
}

/* arithmetic overload */

Fixed		Fixed::operator+(const Fixed &other)
{
	Fixed	res(this->_rawBits + other.getRawBits());
	return (res);
}

Fixed		Fixed::operator-(const Fixed &other)
{
	Fixed	res(this->_rawBits - other.getRawBits());
	return (res);
}

Fixed		Fixed::operator*(const Fixed &other)
{
	Fixed	res;
	res.setRawBits((this->_rawBits * other.getRawBits()) >> Fixed::_fractionalBits);
	return (res);
}

Fixed		Fixed::operator/(const Fixed &other)
{
	if (other.getRawBits() == 0)
		throw std::overflow_error("Division by zero");
	Fixed	res;
	res.setRawBits((this->_rawBits << Fixed::_fractionalBits) / other.getRawBits());
	return (res);
}

/* in/decrement overload */

Fixed	&Fixed::operator++(void)
{
	this->_rawBits += 1;
	return(*this);
}

Fixed	&Fixed::operator--(void)
{
	this->_rawBits -= 1;
	return(*this);
}

Fixed Fixed::operator++(int)
{
	Fixed temp = *this;
	this->_rawBits += 1;
	return temp;
}

Fixed Fixed::operator--(int)
{
	Fixed temp = *this;
	this->_rawBits -= 1;
	return temp;
}

/* min/max overload */

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return(a);
	return(b);	
}
const Fixed	&Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return(a);
	return(b);
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return(a);
	return(b);	
}

const Fixed	&Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return(a);
	return(b);	
}

/* output overload */

std::ostream	&operator<<(std::ostream &os, Fixed const &fp)
{
	return (os << fp.toFloat());
}
