/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/21 10:58:19 by atoepper          #+#    #+#             */
/*   Updated: 2024/12/05 12:50:08 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"


int	main(void)
{
	std::cout << "***********Diamond 1***********" << std::endl;
	DiamondTrap dt("Diamond");
	dt.attack("target");       // Should use ScavTrap's attack
	dt.whoAmI();               // Should display both _name and ClapTrap::_name
	dt.takeDamage(30);         // Should reduce hit points (from ClapTrap)
	dt.beRepaired(20);         // Should increase hit points (from ClapTrap)
	
	std::cout << std::endl << "***********Diamond 2***********" << std::endl;
	DiamondTrap dt2;
	dt2.attack("target");       // Should use ScavTrap's attack
	dt2.whoAmI();               // Should display both _name and ClapTrap::_name
	dt2.takeDamage(30);         // Should reduce hit points (from ClapTrap)
	dt2.beRepaired(20);         // Should increase hit points (from ClapTrap)

	std::cout << std::endl << "***********Diamond 3***********" << std::endl;
	DiamondTrap dt3(dt);
	dt3.attack("target");       // Should use ScavTrap's attack
	dt3.whoAmI();               // Should display both _name and ClapTrap::_name
	dt3.takeDamage(30);         // Should reduce hit points (from ClapTrap)
	dt3.beRepaired(20);         // Should increase hit points (from ClapTrap)

	std::cout << std::endl << "***********Destructors***********" << std::endl;
	return (0);
}
