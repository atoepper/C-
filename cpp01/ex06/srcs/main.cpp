/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 12:41:06 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/13 14:37:42 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/harl.hpp"

int	main(int argc, char **argv)
{
	if (argc != 2)
		return(std::cerr << "error: bad arguments" << std::endl, 1);
	
	Harl 		harl;
	std::string filterArr[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	std::string	filter = argv[1];
	int			level = 4;
	for (int i = 0; i < 4; i++)
		if (filter == filterArr[i])
			level = i;
	switch (level)
	{
		case 0:
			harl.complain("DEBUG");
			// fall through
		case 1:
			harl.complain("INFO");
			// fall through
		case 2:
			harl.complain("WARNING");
			// fall through
		case 3:
			harl.complain("ERROR");
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl; 
	}
	return (0);
}