/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/21 10:58:19 by atoepper          #+#    #+#             */
/*   Updated: 2024/06/21 11:21:07 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/ClapTrap.hpp"

int	main(void)
{
	ClapTrap ct1("Bob");
	ClapTrap ct2("Jim");
	ct1.attack("Jim");
	ct2.takeDamage(4);
	ct2.beRepaired(2);
	ct2.takeDamage(7);
	for (int i = 0; i < 10; i++)
		ct2.attack("Bob");
	ct2.beRepaired(5);
	return (0);
}
