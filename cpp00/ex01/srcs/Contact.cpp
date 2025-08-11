/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/01 12:24:16 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/06 18:33:17 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(void)
{
	if (DEBUG)
		std::cout << "Empty contact created" << std::endl;
}

Contact::~Contact(void)
{
	if (DEBUG)
		std::cout << "Contact destroyed" << std::endl;
}
		
/* getters */
const std::string &Contact::getFirstName() const
{
	return this->_firstName;
}

const std::string &Contact::getLastName() const
{
	return this->_lastName;
}

const std::string &Contact::getNickName() const
{
	return this->_nickName;
}

const std::string &Contact::getPhoneNumber() const
{
	return this->_phoneNumber;
}

const std::string &Contact::getDarkestSecret() const
{
	return this->_darkestSecret;
}

/* setters */
void Contact::setFirstName(const std::string &firstName)
{
	this->_firstName = firstName;
}

void Contact::setLastName(const std::string &lastName)
{
	this->_lastName = lastName;
}
void Contact::setNickName(const std::string &nickName)
{
	this->_nickName = nickName;
}
void Contact::setPhoneNumber(const std::string &number)
{
	this->_phoneNumber = number;
}
void Contact::setDarkestSecret(const std::string &secret)
{
	this->_darkestSecret = secret;
}
