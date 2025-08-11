/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 16:40:14 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/14 14:34:38 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

int main(void) {
	// Test case 1: Point inside the triangle
	Point a(0, 0);  // Vertex A (0, 0)
	Point b(5, 0);  // Vertex B (5, 0)
	Point c(2, 5);  // Vertex C (2, 5)
	Point point1(2, 2); // Point inside the triangle
	
	std::cout << "Triangle for testing: " << a << b << c << std::endl << std::endl;

	std::cout << "Test case 1: Point1 " << point1 << std::endl;
	if (bsp(a, b, c, point1))
		std::cout << "Point1 is inside the triangle.\n" << std::endl;
	else
		std::cout << "Point1 is NOT inside the triangle.\n" << std::endl;

	// Test case 2: Point on the edge of the triangle
	Point point2(3, 0); // Point on the edge of the triangle (between A and C)


	std::cout << "Test case 2: Point2 " << point2 << std::endl;
	if (bsp(a, b, c, point2))
		std::cout << "Point2 is inside the triangle.\n" << std::endl;
	else
		std::cout << "Point2 is NOT inside the triangle.\n" << std::endl;

	// Test case 3: Point outside the triangle
	Point point3(6, 6); // Point outside the triangle

	std::cout << "Test case 3: Point3 " << point3 << std::endl;
	if (bsp(a, b, c, point3))
		std::cout << "Point3 is inside the triangle.\n" << std::endl;
	else
		std::cout << "Point3 is NOT inside the triangle.\n" << std::endl;

	return 0;
}
