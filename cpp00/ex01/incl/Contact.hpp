/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/01 12:23:38 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/06 18:34:52 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

#ifndef DEBUG
#define DEBUG 0
#endif

#include <cstring>
#include <cctype>
#include <iomanip>
#include <iostream>

class Contact
{
	private:
		std::string _firstName;
		std::string _lastName;
		std::string _nickName;
		std::string _phoneNumber;
		std::string _darkestSecret;

	public:
		Contact();
		~Contact();
		
		/* getters */
		const std::string &getFirstName() const;
		const std::string &getLastName() const;
		const std::string &getNickName() const;
		const std::string &getPhoneNumber() const;
		const std::string &getDarkestSecret() const;
		/* setters */
		void setFirstName(const std::string &firstName);
		void setLastName(const std::string &lastName);
		void setNickName(const std::string &nickName);
		void setPhoneNumber(const std::string &number);
		void setDarkestSecret(const std::string &secret);
};

#endif
