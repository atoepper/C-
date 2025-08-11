/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/21 11:26:17 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/19 15:24:01 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/FragTrap.hpp"

FragTrap::FragTrap(void) : ClapTrap()
{
	this->_name = "Penelope";
	this->_hits = 100;
	this->_energy = 100;
	this->_damage = 30;
	if (DEBUG)
		std::cout << "Default Frag created with name " << _name << std::endl;
}

FragTrap::FragTrap(std::string const &name) : ClapTrap(name)
{
	this->_hits = 100;
	this->_energy = 100;
	this->_damage = 30;
	if (DEBUG)
		std::cout << "Parameterized Frag created with name " << _name << std::endl;
}

FragTrap::FragTrap(FragTrap const &other) : ClapTrap(other)
{
	if (DEBUG)
		std::cout << "Copy Frag created with name " << _name << std::endl;
}

FragTrap	&FragTrap::operator=(FragTrap const &other)
{
	this->_name = other._name;
	this->_hits = other._hits;
	this->_energy = other._energy;
	this->_damage = other._damage;
	if (DEBUG)
		std::cout << "Frag copy assignment" << std::endl;
	return (*this);
}

FragTrap::~FragTrap(void)
{
	if (DEBUG)
		std::cout << "FragTrap " << _name << " destroyed" << std::endl;
}

void FragTrap::attack(std::string const &target)
{
	if (this->_energy > 0 && this->_hits > 0)
	{
		this->_energy--;
		std::cout << "FragTrap " << this->_name << " attacks " << target << ", causing " << this->_damage << " points of damage!" << std::endl;
	}
	else if (this->_energy == 0)
		std::cout << this->_name << " has no energy points left" << std::endl;
	else if (this->_hits == 0)
		std::cout << this->_name << " is dead" << std::endl;

}

void	FragTrap::highFivesGuys(void) const
{
		std::cout << "FragTrap " << this->_name << " requests High Fives" << std::endl;
}