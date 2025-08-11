/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 12:38:59 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/14 14:09:51 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/Fixed.hpp"
#include "../incl/Point.hpp"

Fixed crossProduct(Point const &o, Point const &a, Point const &b)
{
	return Fixed((a.x().toFloat() - o.x().toFloat()) * (b.y().toFloat() - o.y().toFloat()) - 
					(a.y().toFloat() - o.y().toFloat()) * (b.x().toFloat() - o.x().toFloat()));
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	// Use the cross product to determine the relative position of the point with respect to each edge of the triangle

	// Check if the point is on the same side of the triangle edges (or on the edges)
	Fixed crossAB = crossProduct(a, b, point);
	Fixed crossBC = crossProduct(b, c, point);
	Fixed crossCA = crossProduct(c, a, point);

	// If all the cross products are either positive or negative, the point lies inside the triangle
	if ((crossAB >= 0 && crossBC >= 0 && crossCA >= 0) || (crossAB <= 0 && crossBC <= 0 && crossCA <= 0))
		return true;  // Point is inside or on the triangle
   
    return false;  // Point is outside the triangle
}