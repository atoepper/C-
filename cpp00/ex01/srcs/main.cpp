/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/01 13:26:56 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/01 15:38:30 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int	main(void)
{
	PhoneBook newPhoneBook;
	std::string	input = "";

	std::cout << "WELCOME TO PHONY THE PRETTY, PRACTICAL, PREHISTORIC PHONEBOOK" << std::endl;
	while (input != "EXIT")
	{
		std::cout << "Enter ADD, SEARCH or EXIT" << std::endl;
		if (!std::getline(std::cin, input))
		{
			std::cout << "\nExiting PhoneBook due to EOF." << std::endl;
			break;
		}
		if (input == "EXIT")
			break;
		else if (input == "ADD")
			newPhoneBook.addContact();
		else if (input == "SEARCH")
			newPhoneBook.searchContacts();
	}
	return(0);
}
