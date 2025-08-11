/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/21 10:58:19 by atoepper          #+#    #+#             */
/*   Updated: 2024/12/05 13:06:12 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../incl/ClapTrap.hpp"
#include "../incl/ScavTrap.hpp"


int	main(void)
{
	ClapTrap ct1("Bob");
	ScavTrap st1("Jim");
	ScavTrap st2(st1);
	ScavTrap st3("Paul");
	st1.guardGate();
	st3 = st1;
	st3.attack("Bob");
	st3.guardGate();
	return (0);
}
