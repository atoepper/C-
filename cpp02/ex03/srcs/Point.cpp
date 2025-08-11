/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 11:22:52 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/14 13:48:27 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/Point.hpp"

Point::Point(void) : _x(0), _y(0)
{
	if (DEBUG)
		std::cout << "Point Default constructor called" << std::endl;
	return ;
}

Point::Point(float const x, float const y) : _x(x), _y(y)
{
	if (DEBUG)
		std::cout << "Point Float constructor called" << std::endl;
	return ;
}

Point::Point(Point const &other) : _x(other._x), _y(other._y)
{
	if (DEBUG)
		std::cout << "Point Copy constructor called" << std::endl;
	return ;
}

Point::~Point(void)
{
	if (DEBUG)
		std::cout << "Point Destructor called" << std::endl;
	return ;
}

Point &Point::operator=(Point const &other)
{
	(void)other;
	if (DEBUG)
		std::cout << "Copy assignement called" << std::endl;	
	return *this;
}

Fixed Point::x(void) const
{
	return (this->_x);
}

Fixed Point::y(void) const
{
	return (this->_y);
}

Fixed Point::distance(Point const &b) const
{
	Fixed	res(float(sqrt(pow(this->x().toFloat() - b.x().toFloat(), 2)
		+ pow(this->y().toFloat() - b.y().toFloat(), 2))));
	return res;
}

std::ostream	&operator <<(std::ostream &out, const Point &p)
{
	out << "(" << p.x().toFloat() << ", " << p.y().toFloat() << ")";
	return out;
}
