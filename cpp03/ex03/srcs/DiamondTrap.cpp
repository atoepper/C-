/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 13:00:23 by atoepper          #+#    #+#             */
/*   Updated: 2024/12/05 13:00:34 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/DiamondTrap.hpp"

DiamondTrap::DiamondTrap(void) : ClapTrap("FrankNStein_clap_name"), FragTrap(), ScavTrap(), _name("FrankNStein")
{
	this->_hits = FragTrap::_hits;
	this->_energy = ScavTrap::_energy;
	this->_damage = FragTrap::_damage;
	if (DEBUG)
		std::cout << "Default DiamondTrap created with name " << this->_name << std::endl;
}

DiamondTrap::DiamondTrap(std::string const &name) : ClapTrap(name + "_clap_name"), FragTrap(name), ScavTrap(name), _name(name)
{
	this->_hits = FragTrap::_hits;
	this->_energy = ScavTrap::_energy;
	this->_damage = FragTrap::_damage;
	if (DEBUG)
		std::cout << "Parameterized DiamondTrap created with name " << this->_name << std::endl;
}

DiamondTrap::DiamondTrap(DiamondTrap const &other) : ClapTrap(other), FragTrap(other), ScavTrap(other), _name(other._name)
{
	if (DEBUG)
		std::cout << "Copy DiamondTrap created with name " << this->_name << std::endl;
}

DiamondTrap	&DiamondTrap::operator=(DiamondTrap const &other) 
{
	if (this != &other)
	{
        ClapTrap::operator=(other);
        FragTrap::operator=(other);
        ScavTrap::operator=(other);
        _name = other._name;
    }
	if (DEBUG)
		std::cout << "Diamond copy assignment" << std::endl;
	return (*this);
}

DiamondTrap::~DiamondTrap(void)
{
	if (DEBUG)
		std::cout << "DiamondTrap " << this->_name << " destroyed" << std::endl;
}

void DiamondTrap::attack(std::string const &target)
{
	ScavTrap::attack(target);

}

void	DiamondTrap::whoAmI(void) const
{
	if (this->_hits <= 0)
		std::cout << "Cannot tell who I am, because DiamondTrap " << this->_name << " is dead." << std::endl;
	else
	{
		std::cout << "DiamondTrap name: " << this->_name << ", ClapTrap name: " << ClapTrap::_name << std::endl;
	}
}
