/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 11:22:06 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/14 14:20:44 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
# define POINT_HPP

# include <iostream>
# include <cmath>
# include "Fixed.hpp"

# ifndef DEBUG
#  define DEBUG 0
# endif

class Point
{
private:
	Fixed const _x;
	Fixed const _y;
public:
	Point(void);
	Point(float const x, float const y);
	Point(Point const &other);
	~Point(void);
	Point &operator=(Point const &other);
	Fixed x(void) const;
	Fixed y(void) const;
	Fixed distance(Point const &b) const;
};

std::ostream	&operator <<(std::ostream &out, Point const &p);

Fixed crossProduct(Point const &o, Point const &a, Point const &b);
bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif