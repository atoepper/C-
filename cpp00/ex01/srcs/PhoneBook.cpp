/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:30:16 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/06 18:33:38 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : _numOfContacts(0), _currentIndex(0)
{
	if (DEBUG)
		std::cout << "Empty phonebook created" << std::endl;
}

PhoneBook::~PhoneBook()
{
	if (DEBUG)
		std::cout << "Phonebook destroyed" << std::endl;
}

void	PhoneBook::_displayContact(const int index) const
{
	if (index <= this->_numOfContacts && index > 0)
	{
		std::cout << "*** CONTACT NO. " << index << "***" << std::endl;
		std::cout << "Last name: " << this->_contact[index - 1].getLastName() << std::endl;
		std::cout << "First name: " << this->_contact[index - 1].getFirstName() << std::endl;
		std::cout << "Nick name: " << this->_contact[index - 1].getNickName() << std::endl;
		std::cout << "Phone number: " << this->_contact[index - 1].getPhoneNumber() << std::endl;
		std::cout << "Darkest secret: " << this->_contact[index - 1].getDarkestSecret() << std::endl;
	}
	else
		std::cout << "No valid index" << std::endl;
}

void	PhoneBook::_displayTable() const
{
	for (int i = 1; i <= getNumOfContacts(); i++)
	{
		std::cout << std::setw(10) << i << "|";
		std::cout << std::setw(10) << (this->_contact[i - 1].getLastName().length() > 10 ? this->_contact[i - 1].getLastName().substr(0, 9) + "." : this->_contact[i - 1].getLastName()) << "|";
		std::cout << std::setw(10) << (this->_contact[i - 1].getFirstName().length() > 10 ? this->_contact[i - 1].getFirstName().substr(0, 9) + "." : this->_contact[i - 1].getFirstName()) << "|";
		std::cout << std::setw(10) << (this->_contact[i - 1].getNickName().length() > 10 ? this->_contact[i - 1].getNickName().substr(0, 9) + "." : this->_contact[i - 1].getNickName()) << std::endl;
	}
}

bool	isWhiteSpace(const std::string &input)
{
	for (size_t i = 0; i < input.size(); ++i) {
		if (!std::isspace(static_cast<unsigned char>(input[i]))) 
			return false;
	}
	return true;
}

bool PhoneBook::_getInput(const std::string &prompt, std::string &input)
{
	while (true) {
		std::cout << prompt;
		if (!std::getline(std::cin, input))
		{
			std::cout << "\nInput interrupted.\n";
			return false;
		}
		if (!isWhiteSpace(input))
			return true;
		std::cout << "Input cannot be empty or whitespace-only. Please try again." << std::endl;
	}
}

int	PhoneBook::getNumOfContacts() const
{
	return this->_numOfContacts;
}


void	PhoneBook::addContact()
{
	std::string lastName, firstName, nickName, phoneNumber, darkestSecret;

	if (!_getInput("Enter Last name: ", lastName) ||
        !_getInput("Enter First name: ", firstName) ||
        !_getInput("Enter Nick name: ", nickName) ||
        !_getInput("Enter Phone number: ", phoneNumber) ||
        !_getInput("Enter Darkest secret: ", darkestSecret)) {
        return;
    }

	this->_contact[this->_currentIndex].setLastName(lastName);
	this->_contact[this->_currentIndex].setFirstName(firstName);
	this->_contact[this->_currentIndex].setNickName(nickName);
	this->_contact[this->_currentIndex].setPhoneNumber(phoneNumber);
	this->_contact[this->_currentIndex].setDarkestSecret(darkestSecret);
	this->_currentIndex = (this->_currentIndex + 1) % 8;
	if (this->_numOfContacts < 8)
		this->_numOfContacts++;
	
}

void	PhoneBook::searchContacts()
{
	std::string	input;
	int			index = 0;

	if (getNumOfContacts() == 0)
		std::cout << "Phonebook is empty" << std::endl;
	else
	{
		_displayTable();
		std::cout << "Enter Number to show contact details" << std::endl;
		if (!std::getline(std::cin, input))
		{
			std::cout << "\nExiting PhoneBook due to EOF." << std::endl;
			return ;
		}
		std::istringstream iss(input);
		if (iss >> index)
			_displayContact(index);	
		else 
			std::cout << "No valid index" << std::endl;
	}
}
