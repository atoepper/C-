/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/21 11:26:17 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/19 15:26:32 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/ScavTrap.hpp"

ScavTrap::ScavTrap(void) : ClapTrap("Herbert"), _gateGuard(false)
{
	this->_hits = 100;
	this->_energy = 50;
	this->_damage = 20;
	if (DEBUG)
		std::cout << "Default Scav created with name " << _name << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->_hits = 100;
	this->_energy = 50;
	this->_damage = 20;
	this->_gateGuard = false;
	if (DEBUG)
		std::cout << "Parameterized Scav created with name " << _name << std::endl;
}

ScavTrap::ScavTrap(ScavTrap const &other) : ClapTrap(other), _gateGuard(other.getGuardMode())
{
	if (DEBUG)
		std::cout << "Copy Scav created with name " << _name << std::endl;
}

ScavTrap	&ScavTrap::operator=(ScavTrap const &other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
		this->_gateGuard = other._gateGuard;
	}
	if (DEBUG)
		std::cout << "Scav copy assignment" << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap(void)
{
	if (DEBUG)
		std::cout << "ScavTrap " << _name << " destroyed" << std::endl;
}

bool	ScavTrap::getGuardMode() const
{
	return (this->_gateGuard);
}
 
void ScavTrap::attack(std::string const &target)
{
	if (this->_energy > 0 && this->_hits > 0)
	{
		this->_energy--;
		std::cout << "ScavTrap " << this->_name << " attacks " << target << ", causing " << this->_damage << " points of damage!" << std::endl;
	}
	else if (this->_energy == 0)
		std::cout << this->_name << " has no energy points left" << std::endl;
	else if (this->_hits == 0)
		std::cout << this->_name << " is dead" << std::endl;

}

void	ScavTrap::guardGate(void)
{
	if (!this->_gateGuard)
	{
		this->_gateGuard = true;
		std::cout << "ScavTrap " << this->_name << " now guards the gate" << std::endl;
	}	
	else
		std::cout << "ScavTrap " << this->_name << " already guards the gate" << std::endl;
}
