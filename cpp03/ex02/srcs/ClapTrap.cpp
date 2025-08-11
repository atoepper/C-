/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/20 13:58:26 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/19 15:26:19 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/ClapTrap.hpp"

ClapTrap::ClapTrap(void) : _name("Otto"), _hits(10), _energy(10), _damage(0)
{
	if (DEBUG)
		std::cout << "Default ClapTrap created with name " << _name << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hits(10), _energy(10), _damage(0)
{
	if (DEBUG)
		std::cout << "Parameterized ClapTrap created with name " << _name << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &other) : _name(other._name), _hits(other._hits), _energy(other._energy), _damage(other._damage)
{
	if (DEBUG)
		std::cout << "Copy ClapTrap created with name " << _name << std::endl;
}

ClapTrap &ClapTrap::operator=(ClapTrap const &other)
{
	this->_name = other._name;
	this->_hits = other._hits;
	this->_energy = other._energy;
	this->_damage = other._damage;
	if (DEBUG)
		std::cout << "ClapTrap Copy assignment" << std::endl;
	return(*this);
}

ClapTrap::~ClapTrap()
{
	if (DEBUG)
		std::cout << "ClapTrap " << _name << " destroyed" << std::endl;
}

const std::string	&ClapTrap::getName() const
{
	return (this->_name);
}

int			ClapTrap::getEnergy() const
{
	return (this->_energy);
}

int			ClapTrap::getDamage() const
{
	return (this->_damage);
}

int			ClapTrap::getHits() const
{
	return (this->_hits);
}

void	ClapTrap::attack(const std::string &target)
{
	if (this->_energy > 0 && this->_hits > 0)
	{
		this->_energy--;
		std::cout << this->_name << " attacks " << target << ", causing " << this->_damage << " points of damage!" << std::endl;
	}
	else if (this->_energy == 0)
		std::cout << this->_name << " has no energy points left" << std::endl;
	else if (this->_hits == 0)
		std::cout << this->_name << " is dead" << std::endl;
}
void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hits > (int)amount)
		this->_hits -= amount;
	else if (this->_hits > 0)
		this->_hits = 0;	
	else
	{
		std::cout << this->_name << " is already dead" << std::endl;
		return ;		
	}
	std::cout << this->_name << " takes " << amount << " points of damage!" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_energy == 0)
	{
		std::cout << this->_name << " has no energy left to repair himself" << std::endl;
		return ;
	}
	else if (this->_hits == 0)
	{
		std::cout << this->_name << " is dead and cannot be repaired" << std::endl;
		return ;
	}
	else
	{
		this->_hits += amount;
		this->_energy --;		
		std::cout << this->_name << " repaired himself and gained " << amount << " hit points!" << std::endl;
	} 
}
