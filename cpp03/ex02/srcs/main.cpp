/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/21 10:58:19 by atoepper          #+#    #+#             */
/*   Updated: 2024/12/05 13:04:06 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/ClapTrap.hpp"
#include "../incl/ScavTrap.hpp"
#include "../incl/FragTrap.hpp"


int	main(void)
{
	ClapTrap	ct1("Bob");
	ScavTrap	st1("Jim");
	FragTrap	ft1;
	FragTrap	ft2("Kevin");
	ft1.highFivesGuys ();
	ft1.attack("bridge troll");
	ft1 = ft2;
	ft1.highFivesGuys ();
	return (0);
}
