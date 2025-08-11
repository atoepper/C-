/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atoepper <atoepper@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 13:29:53 by atoepper          #+#    #+#             */
/*   Updated: 2024/11/06 18:34:57 by atoepper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <sstream>

#ifndef DEBUG
#define DEBUG 0
#endif

class PhoneBook
{
	private:
		Contact	_contact[8];
		int		_numOfContacts;
		int		_currentIndex;
		void	_displayContact(const int index) const;
		void	_displayTable() const;
		bool	_getInput(const std::string &prompt, std::string &input);
	public:
		PhoneBook();
		~PhoneBook();

	/* getters */
		int		getNumOfContacts() const;
		void	addContact();
		void	searchContacts();
};

bool	isWhiteSpace(const std::string &input);

#endif